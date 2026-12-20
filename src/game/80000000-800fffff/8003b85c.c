/* 8003b85c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8003b85c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int x0, x4, x8; int xc[0x184]; int x61c; int x620; u8 x624[0x23]; char p647; int x648, x64c, x650, x654; float x658[8]; u8 x678; } O;
extern void fn_8003b2c8(O *, int, int);
O *fn_8003b85c(O *o, int k, int z) {
    int i;
    u8 j;
    o->x0 = 0;
    o->x4 = 0;
    o->x8 = 0;
    o->x61c = 0x55;
    for (i = 0; i < 0x184; i++) o->xc[i] = 0;
    for (j = 0; j < 0x23; j++) o->x624[j] = 0;
    o->x620 = 0;
    o->x648 = 5;
    o->x64c = 6;
    o->x650 = 4;
    o->x654 = 0;
    o->x678 = 4;
    switch (k) {
    case 0x2e: case 0x2f: case 0x30:
        o->x658[0] = 1.0f; o->x658[1] = 1.0f; o->x658[2] = 1.0f; o->x658[3] = 1.0f;
        o->x658[4] = 1.5f; o->x658[5] = 1.5f; o->x658[6] = 1.5f; o->x658[7] = 1.5f;
        break;
    case 0x34:
        o->x658[0] = 0.9f; o->x658[1] = 0.7f; o->x658[2] = 0.9f; o->x658[3] = 1.0f;
        o->x658[4] = 0.4f; o->x658[5] = 0.4f; o->x658[6] = 0.4f; o->x658[7] = 0.4f;
        break;
    case 9: case 0x35:
        o->x658[0] = 0.6f; o->x658[1] = 0.4f; o->x658[2] = 0.6f; o->x658[3] = 0.6f;
        o->x658[4] = 0.4f; o->x658[5] = 0.4f; o->x658[6] = 0.4f; o->x658[7] = 0.4f;
        break;
    case 0x3f:
        o->x658[0] = 0.0f; o->x658[1] = 0.0f; o->x658[2] = 0.0f; o->x658[3] = 1.84f;
        o->x658[4] = 0.0f; o->x658[5] = 0.0f; o->x658[6] = 0.0f; o->x658[7] = 1.84f;
        break;
    case 0x48:
        o->x658[0] = 0.0f; o->x658[1] = 0.0f; o->x658[2] = 0.0f; o->x658[3] = 1.84f;
        o->x658[4] = 0.0f; o->x658[5] = 0.0f; o->x658[6] = 0.0f; o->x658[7] = 2.76f;
        break;
    default:
        o->x658[0] = 0.5f; o->x658[1] = 0.5f; o->x658[2] = 0.5f; o->x658[3] = 0.5f;
        o->x658[4] = 0.25f; o->x658[5] = 0.25f; o->x658[6] = 0.25f; o->x658[7] = 0.25f;
        break;
    }
    fn_8003b2c8(o, (int)(k), (int)(z));
    return o;
}
