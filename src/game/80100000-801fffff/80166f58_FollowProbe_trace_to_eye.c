/* 80166f58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_trace_to_eye */
#include "match/ctx.h"
static inline void set2__(float *v, float a, float b) { v[0] = a; v[1] = b; }
static inline void set3__(float *v, float a, float b, float c) { v[0] = a; v[1] = b; v[2] = c; }
static inline void set4__(float *v, float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
typedef unsigned char u8;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct R { V4 v; V4 *p; int pad; short h; } R;
typedef struct O { char p[0x70]; float x70, x74, x78, x7c; char p80[0x34]; short xb4; } O;
extern u8 CameraProbe_RayNearestOrFarthest(O *, void *, V4 *, R *, u8);
u8 FollowProbe_trace_to_eye(O *o, V4 *out, void *a, const V4 *b, u8 f) {
    R r;
    u8 ok = CameraProbe_RayNearestOrFarthest(o, a, ((V4 *)b), &r, f);
    if (ok) {
        V4 *p;
        out->x = r.v.x;
        out->y = r.v.y;
        out->z = r.v.z;
        out->w = r.v.w;
        p = r.p;
        o->x70 = p->x;
        o->x74 = p->y;
        o->x78 = p->z;
        o->x7c = p->w;
        o->xb4 = r.h;
    } else {
        out->x = b->x;
        out->y = b->y;
        out->z = b->z;
        out->w = b->w;
        set3__((float *)&o->x70, 0.0f, 0.0f, 0.0f);
    }
    return ok;
}
