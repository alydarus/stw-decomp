/* 80236178 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__24Ent_SETUP_ALLIANCE_GROUPFUc */
#include "match/ctx.h"
typedef unsigned char u8; typedef short s16;
extern char D_80314708[], D_80316CF0[], D_8033CEE0[];
typedef struct { char *vt; s16 x4, x6; int x8, xc; s16 x10; u8 b0 : 1, b1 : 1, b2 : 6; char pad; u8 arr[18]; u8 x26; } O;
O *__ct__24Ent_SETUP_ALLIANCE_GROUPFUc(O *o, int a) {
    u8 i;
    o->vt = D_80314708;
    o->vt = D_80316CF0;
    o->x4 = 0; o->x6 = 0; o->x8 = 0; o->xc = 0; o->x10 = 0;
    o->b0 = 1; o->b1 = 1;
    o->vt = D_8033CEE0;
    o->x26 = a;
    for (i = 0; i < 18; i++) o->arr[i] = 0;
    return o;
}
