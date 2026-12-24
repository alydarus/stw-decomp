/* 80166f58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_trace_to_eye */
#include "match/ctx.h"
static inline void set2__(float *v, float a, float b) { v[0] = a; v[1] = b; }
static inline void set3__(float *v, float a, float b, float c) { v[0] = a; v[1] = b; v[2] = c; }
static inline void set4__(float *v, float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
typedef unsigned char u8;
#include "match/camera_state.h"
typedef struct R { V4 v; V4 *p; float t; short h; short x1a; unsigned int x1c; } R;    /* the 0x20-byte contact that 8005f818 copies */
extern u8 CameraProbe_RayNearestOrFarthest(FollowProbe *, void *, V4 *, R *, u8);
u8 FollowProbe_trace_to_eye(FollowProbe *o, V4 *out, void *a, const V4 *b, u8 f) {
    R r;
    u8 ok = CameraProbe_RayNearestOrFarthest(o, a, ((V4 *)b), &r, f);
    if (ok) {
        V4 *p;
        out->x = r.v.x;
        out->y = r.v.y;
        out->z = r.v.z;
        out->w = r.v.w;
        p = r.p;
        o->hit_normal.x = p->x;
        o->hit_normal.y = p->y;
        o->hit_normal.z = p->z;
        o->hit_normal.w = p->w;
        o->hit_hull = r.h;
    } else {
        out->x = b->x;
        out->y = b->y;
        out->z = b->z;
        out->w = b->w;
        set3__((float *)&o->hit_normal.x, 0.0f, 0.0f, 0.0f);
    }
    return ok;
}
