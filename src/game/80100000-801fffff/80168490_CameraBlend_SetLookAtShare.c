/* 80168490 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraBlend_SetLookAtShare */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x10]; V4 to_dir; V4 dir; float share; } O;
extern void LookAt_interpolate(V3 *, O *, V3 *, V4 *, V4 *, V4 *, float);
void CameraBlend_SetLookAtShare(O *o, float f) {
    V3 t;
    V4 q;
    t.x = 0.0f;
    t.y = 0.0f;
    t.z = 0.0f;
    if (f >= 1.0f) {
        o->share = 1.0f;
        o->dir.x = o->to_dir.x;
        o->dir.y = o->to_dir.y;
        o->dir.z = o->to_dir.z;
        o->dir.w = o->to_dir.w;
    } else {
        LookAt_interpolate(&t, o, &t, &o->to_dir, &q, &o->dir, f);
        o->share = f;
    }
}
