/* Windows x64 ABI: rcx = world, xmm1 = dt / day length. The test checks these
 * labeled 8-byte arithmetic instructions against the actual private PE mapping
 * before running them. No game initialization or other game code executes. */
.text
.macro avx_op fn, label, op
.globl \fn, \label
\fn:
    movq %rcx, %rax
    vmovaps %xmm1, %xmm0
\label:
    \op
    ret
.endm
avx_op daylight_avx_stock, daylight_avx_add, "vaddsd 0x6b4df8(%rax), %xmm0, %xmm0"
avx_op daylight_avx_held, daylight_avx_load, "vmovsd 0x6b4df8(%rax), %xmm0"

.macro sse_op fn, label, op
.globl \fn, \label
\fn:
    pushq %rbx
    movq %rcx, %rbx
    movaps %xmm7, %xmm2
    movaps %xmm1, %xmm7
\label:
    \op 0x6b4df8(%rbx), %xmm7
    movaps %xmm7, %xmm0
    movaps %xmm2, %xmm7
    popq %rbx
    ret
.endm
sse_op daylight_sse_stock, daylight_sse_add, addsd
sse_op daylight_sse_held, daylight_sse_load, movsd
