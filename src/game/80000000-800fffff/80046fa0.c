/* 80046fa0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80046fa0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x14]; char x14[0xc4 - 0x14]; int xc4; char pc8[0x5b8 - 0xc8]; u8 x5b8[4]; int x5bc; } O;
typedef struct { char p[0x2d20]; int v; } G;
extern G D_803c2e54;
extern char D_8035b330[];
extern void fn_8006a9e4(char *, O *, void *, int, int, int, int);
extern void fn_8006a8f0(char *, O *, void *, int, int, int, int, int, int);
void fn_80046fa0(O *o) {
    G *g = &D_803c2e54;
    u8 i;
    for (i = 0; i < 4; i++) {
        int t = o->x5b8[i];
        switch (t) {
        case 0:
            continue;
        case 1: case 2: case 3: case 7: case 8: case 9:
            fn_8006a9e4(D_8035b330, o, o->x14, t, g->v, 0, o->xc4 == 31);
            break;
        case 10: case 11: case 12: case 13: case 14: case 15:
            fn_8006a8f0(D_8035b330, o, o->x14, t, g->v, 0, 1, 0, 0);
            break;
        default:
            fn_8006a8f0(D_8035b330, o, o->x14, t, o->x5bc, 0, 1, 0, 0);
            break;
        }
        o->x5b8[i] = 0;
    }
    o->x5bc = 0;
}
