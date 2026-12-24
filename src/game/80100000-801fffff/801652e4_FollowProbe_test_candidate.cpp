/* 801652e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_test_candidate */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
//CPP
typedef unsigned char u8;
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; V4() {} V4(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; } V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct O;
extern "C" void FollowProbe_next_candidate(O *, const V3 *, V4 *);
struct Hit { V4 p; V4 n; };
extern "C" u8 CameraProbe_RayNearestOrFarthest(O *, const V3 *, V4 *, Hit *, int);
extern "C" u8 FollowProbe_accept_candidate(O *, const V3 *, V4 *);
extern "C" u8 FollowProbe_test_candidate(O *o, const V3 *a, V4 *q) {
    FollowProbe_next_candidate(o, a, q);
    Hit out;
    V4 v = *q;
    u8 r = CameraProbe_RayNearestOrFarthest(o, a, q, &out, 0);
    if (r) {
        v = out.p;
    }
    return FollowProbe_accept_candidate(o, a, &v);
}
