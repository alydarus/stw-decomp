/* 8025d7ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8025d7ec */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
typedef struct { char p[0x233]; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; char p234[0x31a - 0x234]; s16 h31a; } E;
typedef struct { E *tab[0x32]; int xc8; } G;
typedef struct { char p[0x2c]; char *x2c; char p30[0xc]; void *x3c; char p40[0x18]; int x58; char p5c[0x20]; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } O;
extern G *sda_m62a8;
extern void fn_8004bd64(E *, int, int, int, int);
extern void fn_80258cfc(void *, void *);
static inline void body(G *g, int z) {
    int i;
    for (i = z; i < 0x32; i++) {
        E *e = g->tab[i];
        if (e && !e->d) {
            fn_8004bd64(e, 8, g->xc8, e->h31a, 0);
        }
        g->tab[i] = (E *)z;
    }
}
void fn_8025d7ec(O *o) {
    if (!o->f) {
        body(sda_m62a8, 0);
        o->f = 1;
    }
    fn_80258cfc(o->x2c + 0x24c, o->x3c);
    o->x58 = 0x10;
}
