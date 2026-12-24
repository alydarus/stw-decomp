/* 800989a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__8ModelSetFv */
//CPP
#include "match/ctx.h"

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
ModelSet::ModelSet() : x0(0) {}
