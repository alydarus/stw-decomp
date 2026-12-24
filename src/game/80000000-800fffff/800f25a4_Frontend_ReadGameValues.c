/* 800f25a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Frontend_ReadGameValues */
#include "match/ctx.h"
typedef unsigned char u8;
extern u8 D_803a7b14[];
extern int sda_m7010;
extern u8 Frontend_GetFakeInt(void *, int);
void Frontend_ReadGameValues(void *o) {
    D_803a7b14[0x20] = Frontend_GetFakeInt(o, 0);
    D_803a7b14[0x21] = Frontend_GetFakeInt(o, 2);
    D_803a7b14[0x22] = Frontend_GetFakeInt(o, 1);
    D_803a7b14[0x18] = Frontend_GetFakeInt(o, 0x14);
    sda_m7010 = Frontend_GetFakeInt(o, 0x17);
    D_803a7b14[0x28] = Frontend_GetFakeInt(o, 0x57);
}
