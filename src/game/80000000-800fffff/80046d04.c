/* 80046d04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80046d04 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct T { char p0[0x14]; char x14[0xc4 - 0x14]; int xc4; char pc8[0x5b8 - 0xc8]; u8 x5b8[4]; u32 x5bc; } T;
extern struct { char p[0x2d20]; u32 x2d20; } D_803c2e54;
extern char D_8035b330[];
extern void fn_8006a9e4(void *, T *, void *, int, u32, int, int);
extern void fn_8006a8f0(void *, T *, void *, int, u32, int, int, int, int);
void fn_80046d04(T *t, int v, u32 arg) {
    u8 cur;
    u8 free = 4;
    u8 i;
    for (i = 0; i < 4; i++) {
        cur = t->x5b8[i];
        switch (cur) {
        case 0:
            free = i;
            continue;
        case 1:
            if (v == 2) { t->x5b8[i] = 2; return; }
        case 2:
            if (v == 3) { t->x5b8[i] = 3; return; }
            break;
        case 7:
            if (v == 8) { t->x5b8[i] = 8; return; }
        case 8:
            if (v == 9) { t->x5b8[i] = 9; return; }
            break;
        case 10:
            if (v == 11) { t->x5b8[i] = 11; return; }
        case 11:
            if (v == 12) { t->x5b8[i] = 12; return; }
            break;
        case 13:
            if (v == 14) { t->x5b8[i] = 14; return; }
        case 14:
            if (v == 15) { t->x5b8[i] = 15; return; }
            break;
        case 4:
            if (v == 5) { t->x5b8[i] = 5; t->x5bc = arg; return; }
        case 5:
            if (v == 6) { t->x5b8[i] = 6; t->x5bc = arg; return; }
            break;
        case 34:
            if (v == 34) { t->x5b8[i] = 34; t->x5bc = arg; return; }
            break;
        }
        if (v == cur) return;
    }
    if (free != 4) {
        t->x5b8[free] = v;
        switch (v) {
        case 1: case 2: case 3: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
            break;
        default:
            t->x5bc = arg;
            break;
        }
    } else {
        switch (v) {
        case 1: case 2: case 3: case 7: case 8: case 9:
            fn_8006a9e4(D_8035b330, t, t->x14, v, D_803c2e54.x2d20, t->xc4 == 0x1f, 0);
            break;
        case 10: case 11: case 12: case 13: case 14: case 15:
            fn_8006a8f0(D_8035b330, t, t->x14, v, D_803c2e54.x2d20, 0, 1, 0, 0);
            break;
        default:
            fn_8006a8f0(D_8035b330, t, t->x14, v, arg, 0, 1, 0, 0);
            break;
        }
    }
}
