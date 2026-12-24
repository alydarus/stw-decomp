/* CharacterMesh_dtor @ 8020d9e8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Destructor of CharacterMesh (the static initialiser or array code of its user registers this address). The deleting
   form frees the object (80268d78). */
extern "C" void fn_80268d78(void *);
extern "C" void Free__13CharacterMeshFv(struct CharacterMesh *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct CharacterMesh {
    ~CharacterMesh();
};
CharacterMesh::~CharacterMesh() { Free__13CharacterMeshFv(this); }
