/* 80237780 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80237780 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;
typedef struct { char p[4]; V3 *x4; char p8[0x18 - 8]; float x18; } S;
typedef struct { char p[8]; int x8; S *xc[1]; } A;
typedef struct { char p[0x14]; V4 v; char p24[0x184 - 0x24]; float x184; A *x188; char p18c[0x194 - 0x18c]; int x194; char p198[0x1ac - 0x198]; int x1ac; char p1b0[0x224 - 0x1b0]; float x224; } E;
typedef struct { char p[4]; E *x4; } O;
extern u8 fn_80239318(O *);
extern void fn_8001e704(O *, V4 *);
float fn_80237780(O *o, u8 f) {
    V4 v;
    v.x = o->x4->v.x;
    v.y = o->x4->v.y;
    v.z = o->x4->v.z;
    v.w = o->x4->v.w;
    if (o->x4->x1ac == 0 || fn_80239318(o)) return v.y;
    {
        A *a;
        S *s;
        E *e;
        e = o->x4;
        a = e->x188;
        s = a->xc[e->x1ac];
        if (f) {
            v.y += s->x18 * e->x184;
        } else {
            v.y += e->x184 * (s->x4[a->x8 * (e->x194 + 1)].y - s->x4[a->x8].y);
        }
    }
    if (v.y < o->x4->x224) v.y = o->x4->x224;
    fn_8001e704(o, &v);
    return v.y;
}
