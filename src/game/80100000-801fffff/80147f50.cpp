/* 80147f50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80147f50 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct A;
struct O { int x0; char p4[0x60 - 4]; A *x60; char p64[0x88 - 0x64]; V4 v88; V4 v98; };
extern "C" const float sda2_m5e10;
extern "C" const float sda2_m5e0c;
extern "C" V4 fn_80163650(A *, V4 *, V4 *, u8);
static inline bool isZero(const V4 *v) {
    float lo, hi;
    if (v->x < (lo = sda2_m5e10) || v->x > (hi = sda2_m5e0c)) return false;
    if (v->y < lo || v->y > hi) return false;
    if (v->z < lo || v->z > hi) return false;
    return true;
}
static inline void add3(V4 *r, const V4 *d) {
    r->x += d->x;
    r->y += d->y;
    r->z += d->z;
}
extern "C" void fn_80147f50(const O *o, V4 *pos, V4 *rot);
void fn_80147f50(const O *o, V4 *pos, V4 *rot) {
    if (o->x0 == 5) {
        if (!isZero(&o->v98)) {
            V4 t;
            V4 a;
            t = fn_80163650(o->x60, pos, rot, 1);
            a.x = t.x;
            a.y = t.y;
            a.z = t.z;
            a.w = t.w;
            a.x += o->v98.x;
            a.y += o->v98.y;
            a.z += o->v98.z;
            *pos = fn_80163650(o->x60, &a, rot, 0);
        }
        add3(rot, &o->v88);
    }
}
