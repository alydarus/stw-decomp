/* 80098908 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__8ModelSetFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
struct CharacterMesh { int x0[0x86]; CharacterMesh(); ~CharacterMesh(); };    /* 0x8020c7f8, 0x8020d9e8 */
struct ModelSlot { CharacterMesh model; int x218; };
struct ModelSet {
    u8 x0;
    CharacterMesh x4, x21c, x434;
    ModelSlot x64c, x868;
    ModelSet();
    ~ModelSet();
};
ModelSet::~ModelSet() {}
