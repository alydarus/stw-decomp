/* 801ea074 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801ea074 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x68]; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } O;
typedef struct { char p[0x20]; int x20; int x24; int x28; char p2c[8]; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; char p35[0xb7c - 0x35]; int xb7c; char pb80[0xba8 - 0xb80]; int xba8; } G;
extern G *sda_m6800;
extern char *sda_m69c0;
extern char D_803d5988[];
extern void fn_801f7164(void *);
extern void fn_801f7194(void *);
extern void fn_8027f11c(void *, int *);
void fn_801ea074(O *o) {
    G *g;
    o->a = 0;
    g = sda_m6800;
    g->xba8 = 0;
    g->xb7c = 0;
    g->c = 1;
    g->x28 = 0;
    fn_801f7164(D_803d5988);
    fn_801f7194(D_803d5988);
    if (g->x24 != -1) fn_8027f11c(sda_m69c0 + 0x168, &g->x24);
    if (g->x20 != -1) fn_8027f11c(sda_m69c0 + 0x168, &g->x20);
}
