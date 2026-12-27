/* 80060dc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterKinds_CallTable1 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct O { virtual void v0(); };
extern O *D_803595d0[];
int sda_m75c0;    /* index of the entry being run */
u8 cnt_804786be;     /* number of entries */
extern "C" void CharacterMesh_UpdateViewTexMatrix();
extern "C" void CharacterMesh_AfterDrawAll_stub();
extern "C" void CharacterKinds_CallTable1() {
    CharacterMesh_UpdateViewTexMatrix();
    for (sda_m75c0 = 0; sda_m75c0 < cnt_804786be; sda_m75c0++) D_803595d0[sda_m75c0]->v0();
    CharacterMesh_AfterDrawAll_stub();
}
