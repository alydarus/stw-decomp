/* 801670f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_TraceToPoint */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
struct V4 { float x, y, z, w; V4() {} V4(float a, float b, float c) : x(a), y(b), z(c) {} };
/* Hit of 8005f818, 0x20 bytes */
struct H { V4 v; V4 *x10; float x14; short x18, x1a; unsigned int x1c; };
struct A { char p[0x18]; float radius; };
extern "C" void *sda_m7538;
extern "C" V4 CameraProbe_MoveOneUnit(A *, void *, const V4 *, int);
extern "C" u8 Grid_RayFarthestHit(void *, const V4 *, V4 *, H *, void *, float);
static inline bool ray(A *a, const V4 *p, float tx, float ty, float tz, H *h) { V4 d(tx - p->x, ty - p->y, tz - p->z); return Grid_RayFarthestHit(sda_m7538, p, &d, h, 0, a->radius) != 0; }
extern "C" bool TraceToPoint__11FollowProbeFRC4Vec4RC10FocusPointP4Vec4P4Vec4(A *a, const V4 *p, void *b, V4 *out, V4 *nrm);
bool TraceToPoint__11FollowProbeFRC4Vec4RC10FocusPointP4Vec4P4Vec4(A *a, const V4 *p, void *b, V4 *out, V4 *nrm) {
    V4 t;
    H h;
    bool hit;
    float tx;
    float ty;
    float tz;
    float tw;
    t = CameraProbe_MoveOneUnit(a, b, p, 1);
    tx = t.x;
    ty = t.y;
    tz = t.z;
    tw = t.w;
    hit = ray(a, p, tx, ty, tz, &h);
    if (hit) {
        out->x = h.v.x;
        out->y = h.v.y;
        out->z = h.v.z;
        out->w = h.v.w;
        if (nrm) {
            V4 *n = h.x10;
            nrm->x = n->x;
            nrm->y = n->y;
            nrm->z = n->z;
            nrm->w = n->w;
        }
    } else {
        out->x = tx;
        out->y = ty;
        out->z = tz;
        out->w = tw;
    }
    *out = CameraProbe_MoveOneUnit(a, out, p, 0);
    return hit;
}
