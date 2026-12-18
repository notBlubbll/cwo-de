# UI port progress state (2026-11-01) - RESUME HERE

## DONE + VERIFIED (with evidence)
1. **Sprites ported into delta**: 2,599 Omega .cub in delta/sprites; the 716 Omega-only sprites
   wired into delta's SpriteIds.h (slots 3652..4367) + SpriteManager.cpp (716 load calls,
   m_sprites.resize(4368)). Manifest: tools/omega_sprites_ported.txt.
   EVIDENCE: `=== DELTA OK ===` build (build/build-delta.cmd) + the delta client ran to the
   start menu (log_startup.txt: create game -> OK -> START, alive at 7 s) after staging
   build\delta with the plx/resource files.
2. **Widget catalog extracted** (tools/widget_catalog.py): 26 plasma::*_widget classes; 8 with
   vftables + decompiled ctors (start_screen 0x1804f9b48, character_creation 0x1804fc478,
   character_slot 0x1804fc728, bar 0x1804fba58, quick_item, skill_button, player_nameplate +
   the shared base vtable 0x180307cf0/0x1803084a0/0x180308e00). Constructors decoded in
   re/cur/ui-decompile.c (28 funs, 138 KB); the title screen loads "sprites/cube-world.cub" +
   writes "v0.2.1" (0x43520000 = 210.0f).
3. **PLX fully decoded**: seal key 0xfb3a260b5ec7cd5c = keyFromPhrase("PlasmaXGraphics")
   (Interface.cpp:103); chunk format + obfuscation + all chunk types (PLXStreamReader.cpp);
   the 4 documents inventoried (gui 685 nodes/499 meshes/160 texts/144 widgets/4 textures;
   icons 1119/925/14; cursor 4/1/2; quest-tag 93/58/34); textures star1-4.png dumped to
   CWO-BUILD/reference/plx-textures/*.tga. Tools: tools/plx_extract2.py (working walker),
   tools/plx_model.py -> re/cur/plx-model/*.json (full structural models).

## IN PROGRESS: the code-built UI (plx -> code)
- The emission plan: generated C++ calling the SAME plasma APIs the plx reader calls
  (engine->createSmoothMeshShape/createTextShape/createTransformation/createDisplay +
  createNode + the attribute setters), so delta builds the UI in code like Omega does.
- BLOCKER BEING FIXED: the full-data extractor (tools/cursor_codegen.py) must read the
  attribute frames (raw float arrays) and mesh faces/vertices. The structural model works
  (plx_model.py); the raw-data dump needs the attribute frame parsing finished. KNOWN ISSUE:
  the seal must be handled INSIDE the sequential walk (names.clear() after decrypt); the
  plx_extract2.py inline pattern is the proven one - copy it exactly.

## RAW DATA EXTRACTION: DONE (2026-11-01, later)
- tools/plx_dump_tree.py dumps every chunk with id/name/payload/children to
  re/cur/plx-model/<file>.tree.json:
  cursor.plx 22 top chunks (0.0 MB), quest-tag.plx 378 (1.0 MB), gui.plx 2853 (7.6 MB).
- Verified cursor data sample: 1 SmoothMeshShape ("Mesh", faces + vertexPositions/TexCoords/
  Colors/stroke/extrusion arrays with frames), 2 TextShapes, 4 Transformations, 4 Displays,
  4 Nodes, pageWidth/Height/dpi/unit/pageColor.
- Array format confirmed: ArrayAttribute.size = int count; ArrayAttribute.frame = [int count]
  [floats...] (e.g. vertexColors 352-byte frames = 22 vertices x 4 floats; strokeWidths
  88-byte = 22 floats).

## THE EMISSION RECIPE (confirmed against the plasma headers)
- create the shape: engine->createSmoothMeshShape() / createTextShape()
- mesh: shape->setFaces(faces, false); shape->m_vertexPositions.m_values[i] = new
  std::vector<Vector<3,float>>(...); same for m_vertexTexCoords (Vector<2,float>),
  m_vertexColors/m_strokeColors/m_extrusion* (Vector<4,float>), m_strokeWidths (float).
- text: shape->m_string.m_values[0] = L"..."; m_color/m_strokeColor m_values[0]; m_pixelSize,
  m_fontName (resource1.dat), m_spacing/m_lineSpacing/m_wrapWidth.
- transform: engine->createTransformation() + m_translation/m_rotation/m_pivot/m_deformation
  ContinuousAttribute<Vector<N,float>> m_values[0].
- display: engine->createDisplay() + m_visibility/m_clipping/m_strokeColor/m_fillColor +
  m_flags.
- node: engine->createNode(transformation, shape, display, parent, name) (the reader's call at
  PLXStreamReader.cpp:506) + node->setWidget(widget) + children parented in order.

## NEXT STEPS (in order)
1. Write the emitter (tools/plx_codegen.py): tree.json -> a generated .cpp per document that
   builds the nodes with the recipe above. Start with cursor.plx (22 chunks - a complete unit).
2. Integrate: delta Interface.cpp replaces readPlasmaFileIntoNode(L"cursor.plx", ...) with the
   generated buildCursor(); build + run + screenshot.
3. Repeat per document: gui.plx (screens+HUD, 685 nodes -> split the generated code into
   several .cpp files by subtree to keep compile times sane), icons.plx (1119 nodes),
   quest-tag.plx (93).
4. Delete the plx files + readPlasmaFileIntoNode calls when all screens are code-built.
