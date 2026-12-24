/* 800567d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerProgress_InitScaleTables */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float v[3]; } V3a;
typedef struct { char p[0x60]; V3a a[6]; } O;
typedef struct { char p[0x22]; u8 damage_points; } G;
extern V3a D_802ec1dc;
extern G D_803a7b14;
void PlayerProgress_InitScaleTables(O *o) {
    int i, j;
    V3a b = D_802ec1dc;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 3; j++) {
            o->a[i].v[j] = 0.4f * (0.1f * D_803a7b14.damage_points) + b.v[j];
        }
    }
}
