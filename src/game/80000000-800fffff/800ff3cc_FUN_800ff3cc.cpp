/* 800ff3cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SetTarget__6CameraFRC4Vec4 */
//CPP
#include "match/ctx.h"

typedef float f32;
struct Vec4 {
    f32 x, y, z, w;
    Vec4 operator=(const Vec4 &);    /* 0x800bc4e4 */
};
/* see CAMERA.md */
struct Camera {
    char p0[0x1c];
    Vec4 eye;
    Vec4 target;
    void SetTarget(const Vec4 &v);
};
void Camera::SetTarget(const Vec4 &v) { target = v; }
