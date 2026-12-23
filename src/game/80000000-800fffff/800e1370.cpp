/* 800e1370 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e1370 */
/* ORIGINAL READS UNSET VALUE: f5 at 800e13e4: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;
typedef struct { char p[0x1c]; V3 v; } G;
typedef struct { char p[0xa8]; V4 va8; V3 vb8; char pc4[4]; F8 fc8; char pc9[0xfc - 0xc9]; int xfc; } O;
extern "C" G D_803849c8;
extern "C" float sda_m7e74;
extern "C" int near2_80081bb4(G *, V4 *);
struct D3 { float x, y, z, w; D3(float a, float b, float c) : x(a), y(b), z(c) {} };
static inline void set4(V4 *t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
extern "C" void fn_800e1370(O *o) {
    int r;
    if (!o->fc8.a0) return;
    if (o->xfc == 2) {
        float k = sda_m7e74;
        D3 s(o->vb8.x * k, o->vb8.y * k, o->vb8.z * k);
        D3 t(D_803849c8.v.x + s.x, D_803849c8.v.y + s.y, D_803849c8.v.z + s.z);
        *(D3 *)&o->va8 = t;
    }
    r = near2_80081bb4(&D_803849c8, &o->va8);
    if (r == 4) {
        o->fc8.a3 = 1;
        o->fc8.a5 = 1;
    } else if (r == 3) {
        o->fc8.a3 = 0;
        o->fc8.a5 = 1;
    } else {
        o->fc8.a5 = 0;
        o->fc8.a3 = 0;
    }
}
