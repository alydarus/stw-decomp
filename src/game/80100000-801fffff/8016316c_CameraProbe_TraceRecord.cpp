/* 8016316c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraProbe_TraceRecord */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
struct V4 { float x, y, z, w; V4() {} V4(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; } V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; } };
struct O; struct A;
extern "C" V4 CameraProbe_MoveOneUnit(O *, void *, A *, u8);
extern "C" int CameraProbe_RayRecord(O *, A *, V4, V4 *);
extern "C" int CameraProbe_TraceRecord(O *o, A *a, void *u, V4 *out) {
    int k = CameraProbe_RayRecord(o, a, V4(CameraProbe_MoveOneUnit(o, u, a, 1)), out);
    *out = CameraProbe_MoveOneUnit(o, out, a, 0);
    return k;
}
