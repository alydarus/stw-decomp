/* 801d4a80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d4a80 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct S S;
typedef struct { char p[0x44]; u16 x44; char p46[0x304 - 0x46]; S **x304; unsigned x308; } A;
typedef struct { char p[0x20]; int x20; char p24[0x34 - 0x24]; int x34; int x38; int x3c; char p40[4]; A *x44; char p48[0x50 - 0x48]; u8 x50; } O;
struct S { int x0; int x4; int x8; O *xc; A *x10; int x14; int x18; u8 x1c; u8 x1d; u8 x1e; u8 x1f; };
typedef struct { char p[6]; u16 x6; } T;
typedef struct { int x0; int x4; T *x8; } G;
typedef struct { char p[0x40]; } D;
extern D D_8035b330;
extern S D_803cac8c[170];
extern G D_80358f58;
extern u8 fn_80066434(O *);
extern A *fn_8006a218(D *, int);
extern void fn_801d3ea8(A *, O *);
extern void fn_801d4bf8(O *);
static inline S *get(void) {
    S *s;
    int i;
    for (i = 0; i < 170; i++) {
        s = &D_803cac8c[i];
        if (s->x1f == 0) {
            s->x1f = 1;
            return s;
        }
    }
    return 0;
}
static inline void add(A *a, O *o, int t, int v) {
    if (a->x308 != 0xaa) {
        S *s = get();
        S **p;
        s->x0 = 0;
        s->x8 = 0;
        s->x10 = a;
        s->x4 = 0;
        s->x18 = 0;
        s->xc = o;
        s->x1e = 1;
        s->x1c = t;
        s->x1d = 0;
        if (s->x1c == 0) {
            s->x1c = 3;
            s->x14 = D_80358f58.x8->x6;
        } else {
            s->x14 = v;
        }
        p = &a->x304[a->x308++];
        if (p) *p = s;
        a->x44 = 0;
    }
}
void fn_801d4a80(O *o) {
    if (fn_80066434(o)) {
        o->x44 = fn_8006a218(&D_8035b330, o->x34);
        add(o->x44, o, o->x38, o->x3c);
        o->x20 = 0;
        o->x50 = 0;
    } else {
        if (o->x44) fn_801d3ea8(o->x44, o);
        fn_801d4bf8(o);
    }
}
