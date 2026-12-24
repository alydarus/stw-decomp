/* 80147f50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraState_ApplyOffsets */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct A;
struct O { int mode; char p4[0x60 - 4]; A *probe; char p64[0x88 - 0x64]; V4 target_offset; V4 eye_offset; };
extern "C" const float sda2_m5e10;
extern "C" const float sda2_m5e0c;
extern "C" V4 CameraProbe_MoveOneUnit(A *, V4 *, V4 *, u8);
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
extern "C" void CameraState_ApplyOffsets(const O *o, V4 *pos, V4 *rot);
void CameraState_ApplyOffsets(const O *o, V4 *pos, V4 *rot) {
    if (o->mode == 5) {
        if (!isZero(&o->eye_offset)) {
            V4 t;
            V4 a;
            t = CameraProbe_MoveOneUnit(o->probe, pos, rot, 1);
            a.x = t.x;
            a.y = t.y;
            a.z = t.z;
            a.w = t.w;
            a.x += o->eye_offset.x;
            a.y += o->eye_offset.y;
            a.z += o->eye_offset.z;
            *pos = CameraProbe_MoveOneUnit(o->probe, &a, rot, 0);
        }
        add3(rot, &o->target_offset);
    }
}
