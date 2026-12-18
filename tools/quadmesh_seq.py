import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ic = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes"

# the QuadMesh::update patch: 5 parallel passes -> sequential
OLD1 = "Concurrency::parallel_for_each(m_vertices.begin(), m_vertices.end(), [](QuadVertex *vertex) {\n        vertex->m_count = 0;"
NEW1 = "std::for_each(m_vertices.begin(), m_vertices.end(), [](QuadVertex *vertex) {\n        vertex->m_count = 0;"

for tree in ("release", "delta"):
    p = os.path.join(ic, tree, "plasma", "src", "plasma", "QuadMesh.cpp")
    txt = open(p, encoding="utf-8", errors="replace").read()
    n = txt.count("Concurrency::parallel_for_each")
    # replace all 5 in QuadMesh::update with std::for_each
    txt2 = txt.replace("Concurrency::parallel_for_each(m_vertices.begin(), m_vertices.end(), [](QuadVertex *vertex) {",
                       "std::for_each(m_vertices.begin(), m_vertices.end(), [](QuadVertex *vertex) {")
    txt2 = txt2.replace("Concurrency::parallel_for_each(m_faces.begin(), m_faces.end(), [](QuadFace &face) {",
                        "std::for_each(m_faces.begin(), m_faces.end(), [](QuadFace &face) {")
    txt2 = txt2.replace("Concurrency::parallel_for_each(m_edges.begin(), m_edges.end(), [&](QuadEdge &edge) {",
                        "std::for_each(m_edges.begin(), m_edges.end(), [&](QuadEdge &edge) {")
    txt2 = txt2.replace("Concurrency::parallel_for_each(m_edges.begin(), m_edges.end(), [](QuadEdge &edge) {",
                        "std::for_each(m_edges.begin(), m_edges.end(), [](QuadEdge &edge) {")
    left = txt2.count("Concurrency::parallel_for_each")
    open(p, "w", encoding="utf-8", newline="\n").write(txt2)
    print("[%s] QuadMesh.cpp: %d parallel_for_each -> 0 (now %d left)" % (tree, n, left))
