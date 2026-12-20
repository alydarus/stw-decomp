/* 800ec0d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800ec0d4 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x28]; u8 b[0x168]; int x190[0x18]; int x1f0[0x166]; char p788[8]; int x790; u8 b794; char p795[2]; u8 b797; char p798; u8 b799; } O;
void fn_800ec0d4(O *o) {
    int i;
    for (i = 0; i < 0x166; i++) {
        switch (i) {
        case 0x29: case 0x2a: case 0x2b: case 0x2c: case 0x2d: case 0x2e: case 0x2f:
        case 0x33: case 0x34: case 0x35: case 0x36:
        case 0x3c: case 0x3d:
        case 0xb2:
        case 0xca:
        case 0xe1: case 0xe2: case 0xe3:
            break;
        default:
            o->b[i] = 0;
            break;
        }
        o->x1f0[i] = -1;
    }
    {
        int j;
        for (j = 0; j < 0x18; j++) o->x190[j] = 0;
    }
    o->x790 = 0;
    o->b794 = 0;
    o->b799 = 0;
    o->b797 = 0;
}
