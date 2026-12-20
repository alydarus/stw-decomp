/* 8025dd8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8025dd8c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
typedef struct { char p[0x23a]; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; char p23b[0x31a - 0x23b]; s16 h31a; } E;
typedef struct { E *tab[0x32]; } G;
typedef struct { char p[0x24c]; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } Q;
typedef struct { char p[0x2c]; Q *q; char p30[0xc]; void *x3c; char p40[4]; float f44; char p48[0x10]; int x58; } O;
extern G *sda_m62a8;
extern float sda2_m3110, sda2_m3140;
extern int fn_8025fc38(O *);
extern void fn_80258b74(void *, void *, int, float);
extern float fn_8025f37c(O *);
extern void fn_8025dee4(O *);
static inline int count(G *g, int z) {
    int n = z;
    int i;
    for (i = z; i < 0x32; i++) {

        if ((g->tab[i]) && !(g->tab[i])->b && (g->tab[i])->h31a != 0) n++;
    }
    return n;
}
void fn_8025dd8c(O *o) {
    int lim = fn_8025fc38(o);
    if (count(sda_m62a8, 0) <= lim) {
    fn_80258b74((char *)o->q + 0x24c, o->x3c, (s16)lim, sda2_m3110);
    if (o->q->c) {
        o->f44 = sda2_m3140;
        o->x58 = 1;
    } else {
        o->x58 = 9;
        o->f44 = fn_8025f37c(o);
        fn_8025dee4(o);
    }
    } else {
        o->x58 = 0;
    }
}
