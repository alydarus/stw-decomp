/* 8005cd48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005cd48 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[1]; struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } f1; char p2[0xa]; float fc; } X;
typedef struct { char p[0xbc]; X *xbc; char pc0[0x233 - 0xc0]; struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } f233; char p234[0xea0 - 0x234]; } E;
typedef struct { char p[8]; E *e; char pc[4]; unsigned n; } O;
extern float D_80360434[];
extern float sda2_m7330;
extern void fn_80041ecc(E *);
static inline unsigned one(void) { return 1; }
void fn_8005cd48(O *o) {
    unsigned i = 0;
    X *x = o->e->xbc;
    u8 c;
    if (x->f1.b || x->fc > sda2_m7330) c = 1; else c = 0;
    if (c) {
        i = 1;
        D_80360434[1] = D_80360434[4];
    }
    fn_80041ecc(o->e);
    { u8 t = i; i = 1; if (t) { D_80360434[1] = D_80360434[4] * D_80360434[3]; i = 1; } }
    for (; i < o->n; i++) {
        E *e = &o->e[i];
        if (!e->f233.a && !e->f233.d) fn_80041ecc(e);
    }
}
