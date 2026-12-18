# Vulkan + plasma — evidence report (build 3f902e96 / 0.2.1 hotfix)

Date: 2026-10-29. Method: shell + python PE/section/import/RTTI scanners (`%TEMP%\opencode\{vk_scan,plasma_scan2,rtti_dump,vk_callgraph3,vk_thunks2,vk_chain,stub_peek,asset_plasma}.py`). No `tools.rea.*` used (project rule).

## Verdict

**Vulkan is the only graphics API in Cube World Omega — and it is mandatory, not optional.**
There is no D3D11/D3D12/DXGI/OpenGL fallback anywhere: `cubeworld-avx2.dll` imports `vulkan-1.dll` (88 entry points) and nothing else graphics-related; windowing is SDL2 + `SDL_Vulkan_*`; all shaders are SPIR-V.

**"plasma" is not a separate library bolted onto Vulkan — `plasma` is the engine's own C++ namespace.**
The game code lives in `namespace plasma` (`plasma::game`, `plasma::graphics`, `plasma::widget`, `plasma::creaturegen`, `plasma::world_map`, …), and the Vulkan wrapper layer is `namespace vk` (`vk::image`, `vk::sampler`, `vk::descriptor_set_layout`, `vk::pipeline_layout`, `vk::descriptor_context`, `vk::error`). The combination point is the `plasma::graphics` class (RTTI present) which owns the device/swapchain/frame and calls the `vk::` wrappers.

---

## 1. Vulkan — static evidence

| # | Claim | Artifact | Verbatim proof |
|---|-------|----------|----------------|
| 1 | The client DLL links the Vulkan loader directly (88 imports, IAT `0x180530028`+) | `game-lib\releases\3f902e96…\cubeworld-avx2.dll` import table | `vulkan-1.dll (88 funcs)` → `vkCreateInstance`, `vkCreateDevice`, `vkCreateSwapchainKHR`, `vkCmdBeginRendering`, `vkCmdEndRendering`, `vkCmdPipelineBarrier2`, `vkCmdDrawIndexedIndirectCount`, `vkCreateComputePipelines`, `vkQueuePresentKHR`, `vkAcquireNextImageKHR`, `vkGetPhysicalDeviceFeatures2`, `vkGetDeviceProcAddr` |
| 2 | No alternative API is linked | same import table | imported DLLs: `SDL2.dll, vulkan-1.dll, dbghelp.dll, WS2_32.dll, bcrypt.dll, KERNEL32.dll, USER32.dll, MSVCP140*, libcrypto-3-x64, libssl-3-x64, CRYPT32, VCRUNTIME140*` — **zero** `d3d11.dll` / `d3d12.dll` / `dxgi.dll` / `opengl32.dll` |
| 3 | SDL is used only as the Vulkan windowing/platform layer | same import table | `SDL_Vulkan_CreateSurface, SDL_Vulkan_GetInstanceExtensions, SDL_Vulkan_GetDrawableSize` (no `SDL_CreateRenderer`) |
| 4 | Shaders are SPIR-V, 27 modules incl. 2 compute | `…\shaders\*.spv` (355,576 B total) | 27 files; header `magic 0x07230203` (SPIR-V); compute modules `draw.comp.spv` (29,180 B), `reset.comp.spv` (3,972 B) |
| 5 | Vulkan 1.3 + dynamic rendering + synchronization2 are hard requirements | `.rdata` strings + code xrefs | `No GPU supports Vulkan 1.3 with dynamic rendering, synchronization2 and presentation to this window.` (va `0x18051aec7`, referenced at insn `0x2312e0` in fn `0x230d30`) |
| 6 | The engine's own error text | `.rdata` | `Cube World Omega requires Vulkan 1.3 support from both the graphics driver/runtime and the GPU. Install the latest driver from NVIDIA, AMD or Intel.` (va `0x1805292d3`) |
| 7 | Device-extension use | `.rdata` strings, all code-referenced | `VK_KHR_swapchain` (`0x180231f82`), `VK_EXT_device_fault` (`0x180231a02`), `VK_EXT_memory_budget` (`0x180231a1b`), `VK_LAYER_KHRONOS_validation` (`0x1800a3c8d`) |
| 8 | 96 distinct functions actually issue Vulkan calls | `.pdata` × import-thunk call graph | largest: fn `0x23df70-0x244464` (25,844 B, 215 vk calls) and fn `0x244470-0x24ac2b` (26,555 B, 221 vk calls) — `vkCmdBindPipeline(36), vkCmdBindDescriptorSets(35), vkCmdDrawIndexedIndirectCount(30), vkCmdPushConstants(10)` |
| 9 | Classic frame/present path | same | `0x22bc10` = `vkResetCommandBuffer, vkBeginCommandBuffer, vkCmdPipelineBarrier2, vkEndCommandBuffer, vkQueueSubmit, vkWaitForFences`; `0x23c7e0` = `vkResetFences, vkQueueSubmit, vkQueuePresentKHR`; `0x252180` = `vkGetSwapchainImagesKHR, vkCreateSwapchainKHR, vkCreateImageView` |
| 10 | GPU-driven rendering (compute-generated draws) | same | `vkCmdDrawIndexedIndirectCount` ×30 + `vkCreateComputePipelines` (`0x23aca0`) + `draw.comp.spv` |

## 2. Vulkan — runtime evidence (the game's own stdout)

`run-emu\pipe-game-stdout.log` (this machine, emulated-server launch):

```
  SDL video driver: windows
  Requesting extensions (2):
    VK_KHR_surface
    VK_KHR_win32_surface
  Vulkan instance requirements: requestedAPI=1.3.0 | loaderVersionQuery=VK_SUCCESS | loaderAPI=1.4.309
  Vulkan instance creation: VK_SUCCESS (0)
  instance created
  surface created
  Enumerating physical devices...
  vkEnumeratePhysicalDevices: VK_SUCCESS written=1 capacity=8
  Found GPU: NVIDIA GeForce GTX 1080 | type=2 | vendor=0x10de | localMem=8273MB
  GPU Vulkan details: NVIDIA GeForce GTX 1080 | api=1.4.312 | driverVersionRaw=2442166272 (0x91908000) | deviceId=0x1ba0
  Selected GPU requirements: … requiredAPI=1.3 | core13=1 | dynamicRendering(core13)=1 | synchronization2(core13)=1
  Vulkan device creation: VK_SUCCESS (0)
  Vulkan rendering entry points: vkCmdBeginRendering=available | vkCmdEndRendering=available
```

Second capture (the 2026-10-13 lavapipe setup, `run-mitm\env-stdout.log` / `inherit-out.log` / `spawn-pipe-out.log`) selected the software ICD instead — proof the renderer is ICD-agnostic:

```
  Found GPU: llvmpipe (LLVM 23.1.2, 256 bits) | type=4 | vendor=0x10005 | localMem=33023MB
  GPU driver: llvmpipe … info=Mesa 26.2.4 (git-9a0169f2a7) (LLVM 23.1.2) | driverId=13 | conformance=1.3.1.1
```

`spawn-pipe-out.log` also shows the loader DLL open: `'path': '\\??\\D:\\Windows\\SYSTEM32\\vulkan-1.dll', 'status': 0, 'ok': True`. Host loader: `C:\Windows\System32\vulkan-1.dll` v1.4.309.0; the game does **not** ship `vulkan-1.dll` (no copy under `game-lib\releases`), so it comes from the system/driver.

## 3. The preflight shim (`cubeworld.exe`, 48,152 B)

`cubeworld.exe` is a small loader that validates Vulkan **before** loading the 5.8 MB client DLL: imports `LoadLibraryExW` + `GetProcAddress`, strings `omega_client_run`, `omega_client_abi`.

Verbatim strings:

```
Checking Vulkan before loading the client DLL
Loading the client DLL
[VulkanPreflight] GPU=%.255s API=%u.%u.%u
[VulkanPreflight] loaderAPI=%u.%u.%u requiredAPI=1.3
The Vulkan runtime (vulkan-1.dll) is missing or could not be loaded. Install the latest graphics driver for your GPU; it must support Vulkan 1.3.
The installed vulkan-1.dll is missing %s, which the client requires. A Vulkan 1.3 graphics driver/runtime is required.
No GPU with Vulkan 1.3, dynamic rendering and synchronization2 support was found. Cube World Omega requires these features.
```

PDB path (build provenance): `C:\Projects\omega\build\threadripper\windows-runner\_work\cubeworld\cubeworld\build\clang-ninja-windows-release-public\src\client\cubeworld.pdb`.

## 4. plasma — what it is

`plasma` appears 663× in `cubeworld-avx2.dll`, all as C++ mangled identifiers; **zero** occurrences in any asset, shader or exe (`asset_plasma.py`: no hits outside the client DLL, both 3f902e96 and 0920e9f0). So it is not an effect, texture or third-party runtime — it is the engine namespace.

RTTI type descriptors (`.?AV…@plasma@@`, in `.data`) include:

```
.?AVgame@plasma@@            .?AVgraphics@plasma@@        .?AVwidget@plasma@@
.?AVcreaturegen@plasma@@     .?AVworld_map@plasma@@       .?AVcontroller_ui@plasma@@
.?AVjournal_widget@plasma@@  .?AVinventory_widget@plasma@@ .?AVvoxel_widget@plasma@@
.?AVsprite_manager@plasma@@  .?AVscheduler@plasma@@        .?AVcharacter_creation_widget@plasma@@
```

## 5. plasma ∩ Vulkan — the actual combination

The Vulkan layer is its own namespace, `vk`, with RAII wrapper classes (RTTI descriptors adjacent to `plasma::graphics` in `.data`):

```
va 0x180579140  .?AVgraphics@plasma@@
va 0x1805791a0  .?AVsampler@vk@@
va 0x1805791d0  .?AVdescriptor_context@vk@@
va 0x180579200  .?AVimage@vk@@
va 0x180579220  .?AVdescriptor_set_layout@vk@@
va 0x180579250  .?AVpipeline_layout@vk@@
va 0x18056afc0  .?AVerror@vk@@
```

`vk::error` is the wrapper's exception type; `Vulkan error` is referenced from the wrapper's throw sites (fns `0xa4f90`, `0xa80d0`, `0x231390`, `0x24b120`, `0x24ef30`).

The engine-side owner is **fn `0x9e790-0xa1c6c` (13,532 B)** — it carries *both* the plasma graphics lifecycle logging and the Vulkan bring-up:

| String | va | referencing insn |
|---|---|---|
| `Initializing Vulkan graphics and reserving GPU buffers` | `0x18051c24f` | `0x9fca7` |
| `Querying Vulkan window extensions` | `0x18051c348` | `0x9f827` |
| `graphics size: ` | `0x18052c9bc` | `0x9f2ab` |
| `graphics created` | `0x18051dd54` | `0x9fd34` |
| `destroying graphics` | `0x18051c585` | `0xa14b5` |

and it calls the whole pipeline:

```
0x9f901  -> fn 0xa4f90   vkEnumerateInstanceLayerProperties x2, vkGetInstanceProcAddr, vkCreateInstance
0x9fd21  -> fn 0x21f340  device/buffers (vkCreateSampler x3, vkGetPhysicalDeviceProperties2 x5, vkGetPhysicalDeviceMemoryProperties2 …)
0xa10d5  -> fn 0x22bc10  frame command buffer (vkCmdPipelineBarrier2, vkQueueSubmit, vkWaitForFences)
direct   -> vkDestroySurfaceKHR x2, vkDestroyInstance (teardown)
```

Entry-to-frame chain (all E8 call sites resolved against `.pdata`):

```
omega_client_run  (export 0xa2990)
  └─ 0xa29b8 -> fn 0x9e790            plasma::graphics lifecycle (Vulkan init + teardown strings above)
       ├─ 0x9f901 -> fn 0xa4f90       Vulkan instance (+ validation-layer probe)
       ├─ 0x9fd21 -> fn 0x21f340      device/allocator setup
       │     ├─ 0x21f5cc -> fn 0x230d30   GPU selection ("No GPU supports Vulkan 1.3 …")
       │     └─ 0x21f5ed -> fn 0x231390   vkCreateDevice / vkGetDeviceQueue / vkGetDeviceProcAddr
       └─ 0xa10d5 -> fn 0x22bc10      per-frame submit
             └─ 0x22bc90 -> fn 0x22d3e0 (swapchain mgmt)
                   └─ 0x22d6d4 -> fn 0x252180  vkCreateSwapchainKHR / vkCreateImageView
             └─ 0x22e8a2.. -> fn 0x22ee90 (pass dispatch)
                   ├─ 0x22eefa -> fn 0x23df70   render pass A (215 vk calls)
                   └─ 0x22ef13 -> fn 0x244470   render pass B (221 vk calls)
```

## 6. Side observations

- On this box `HKLM\SOFTWARE\Khronos\Vulkan\Drivers` currently has **no** ICD entries (only `ImplicitLayers`: OBS, Steam overlay, Steam Fossilize, ReShade), yet the 20:02 run found the GTX 1080 with loader 1.4.309 — the loader is resolving an ICD outside that key on this profile. The 2026-10-13 lavapipe registration (`CWO\.opencode-findings\PROGRESS.md`, "Vulkan via lavapipe") is what produced the `llvmpipe` captures; that `Temp\mesa` install is gone now.
- The NVIDIA ICD binary still exists in the driver store: `C:\WINDOWS\System32\DriverStore\FileRepository\nvhdci.inf_amd64_951907119206540f\nvoglv64.dll` (42,736,872 B), but it is not copied to `System32` and not registered.
- Vulkan SDK 1.4.363 is installed (`C:\VulkanSDK\1.4.363.0`); the spawn log shows it opening `VkLayer_khronos_shader_object.json`, i.e. the SDK layers are visible to the game process.

## 7. Language / toolchain (asked 2026-10-29)

The client is **native C++**, no managed code and no embedded scripting runtime:

| Signal | Measurement |
|---|---|
| CLR header (data dir 14) | `(0,0)` on `cubeworld.exe`, `cubeworld-avx2.dll`, `cubeworld-baseline.dll` — not .NET |
| NativeAOT markers (`System.Private.CoreLib`, `S_P_CoreLib_`, `RhpNewFast`, `gc_heap`) | 0 in both builds |
| MSVC C++ RTTI descriptors (`.?AV…`) | 561 |
| `@std@@` / `@plasma@@` / `@vk@@` mangled occurrences | 820 / 663 / 6 |
| C++ exception machinery | imports `_CxxThrowException`, `__CxxFrameHandler3` (VCRUNTIME140), `__CxxFrameHandler4` (VCRUNTIME140_1), `__std_terminate`, `__std_type_info_*` |
| STL usage | MSVCP140: `std::iostream`/`locale`/`fstream`/`streambuf`, `std::function` (`_Func_impl_no_alloc` × hundreds), `std::filesystem` (`filesystem_error` RTTI), `std::optional` (`bad_optional_access`), `_Xlength_error`, `_Xout_of_range`, `_Throw_Cpp_error` |
| C++20 atomic wait | imports `MSVCP140_ATOMIC_WAIT.dll`: `__std_atomic_wait_direct`, `__std_atomic_notify_all_direct` |
| Rust / Go / Zig / Delphi / Java / Lua / Python / QuickJS / duktape | 0 hits each |
| Compiler | PDB path `C:\Projects\omega\build\threadripper\windows-runner\_work\cubeworld\cubeworld\build\clang-ninja-windows-release-public\src\client\cubeworld-avx2.pdb`; **no Rich header** in any game PE (MSVC `link.exe` emits one, lld does not) → Clang/LLVM (`clang-cl` + Ninja/lld) targeting the **MSVC ABI/STL** (MSVC mangling + MSVCP140/VCRUNTIME140) |
| ISA variants | two binaries of the same source: `cubeworld-avx2.dll` (5,851,672 B) and `cubeworld-baseline.dll` (5,646,360 B); the shim logs `CPU backend: AVX2 (AVX2 client support: yes)` |

Third-party code linked is C: `SDL2.dll` (windowing/input/audio), `libcrypto-3-x64.dll` + `libssl-3-x64.dll` (OpenSSL 3). Shipped-but-unimported redistributables: `concrt140.dll`, `vccorlib140.dll` (they are part of the VC++ runtime set, not called by the client).

## 8. Files / tools

- Scanners: `C:\Users\User\AppData\Local\Temp\opencode\{vk_scan, plasma_scan2, rtti_dump, vk_callgraph3, vk_thunks2, vk_chain, stub_peek, asset_plasma}.py` (+ `.out.txt` dumps).
- Evidence logs: `run-emu\pipe-game-stdout.log`, `run-mitm\env-stdout.log`, `run-mitm\inherit-out.log`, `run-mitm\spawn-pipe-out.log`.
