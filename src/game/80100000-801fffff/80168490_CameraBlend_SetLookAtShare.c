/* 80168490 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraBlend_SetLookAtShare */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x10]; V4 v10; V4 v20; float x30; } O;
extern void LookAt_interpolate(V3 *, O *, V3 *, V4 *, V4 *, V4 *, float);
void CameraBlend_SetLookAtShare(O *o, float f) {
    V3 t;
    V4 q;
    t.x = 0.0f;
    t.y = 0.0f;
    t.z = 0.0f;
    if (f >= 1.0f) {
        o->x30 = 1.0f;
        o->v20.x = o->v10.x;
        o->v20.y = o->v10.y;
        o->v20.z = o->v10.z;
        o->v20.w = o->v10.w;
    } else {
        LookAt_interpolate(&t, o, &t, &o->v10, &q, &o->v20, f);
        o->x30 = f;
    }
}
