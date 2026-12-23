/* 80097238 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80097238 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0xc8]; void *xc8; } G;
typedef struct { char p[0x40]; char x40[0xae4 - 0x40]; void *slots[5]; void *xaf8; u8 bafc; } O;
extern G *sda_m62a8;
extern float sda2_m6c88;
extern char D_803c6124[];
extern void FUN_8008e874(O *, void *, float *);
extern void Reset__4BandFv(G *);
extern void fn_8004423c(void *, O *, void *, void *, float);
extern void fn_8018a4c8(void *, void *, int);
void fn_80097238(O *o, void *x) {
    int i;
    float t;
    G *g;
    for (i = 0; i < 5; i++) {
        if (o->slots[i] == 0) {
            o->slots[i] = x;
            o->bafc++;
            break;
        }
    }
    FUN_8008e874(o, o->xaf8, &t);
    g = sda_m62a8;
    if (g->xc8 == 0) {
        Reset__4BandFv(g);
        g->xc8 = x;
    }
    if (x == sda_m62a8->xc8) t = sda2_m6c88;
    fn_8004423c(x, o, o->xaf8, o->x40, t);
    fn_8018a4c8(D_803c6124, x, 2);
}
