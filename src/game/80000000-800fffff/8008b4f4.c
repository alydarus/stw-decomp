/* 8008b4f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8008b4f4 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x14]; float x14, x18, x1c; char p20[0xa8 - 0x20]; float xa8; char pac[0x222 - 0xac]; s16 x222; } Q;
typedef struct { char p[0x62]; s16 x62; char p64[0x78 - 0x64]; float x78; char p7c[0x8c - 0x7c]; Q *x8c; } O;
extern u8 fn_8008b620(O *, s16 *, int *, V4 *, s16 *, int *, V4 *);
extern u8 fn_8008a5a4(O *, V3 *, V4 *, s16, s16, int *, int, float);
extern u8 fn_8008b71c(O *, V3 *, V4 *, V4 *, s16 *, s16 *, int *, float);
static inline void set(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
u8 fn_8008b4f4(O *o, int *acc) {
    s16 b, a;
    int d, c, z;
    V4 u, w;
    struct { V3 v; float pad; } vv;
    u8 r;
    float f;
    if (!fn_8008b620(o, &b, &d, &u, &a, &c, &w)) return 0;
    {
    const Q *q = o->x8c;
    s16 t = q->x222;
    r = 0;
    f = q->xa8;
    z = 0;
    set(&vv.v, o->x8c->x14, o->x78 + o->x8c->x18, o->x8c->x1c);
    if (t == a) {
        if (!fn_8008a5a4(o, &vv.v, &w, b, a, &z, 0, f)) {
            o->x62++;
            r = 1;
        }
    } else {
        if (fn_8008b71c(o, &vv.v, &u, &w, &b, &a, &z, f)) {
            o->x62++;
            r = 1;
        }
    }
    }
    if (acc) *acc += z;
    return r;
}
