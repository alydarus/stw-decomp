/* Quat::ToMatrix @ 8007b6d8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func toM__1QCFP3M44; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 800d906c feeds the result of 8007b79c into this method for each joint. Standard quaternion to rotation matrix terms (1 - 2yy - 2zz, 2xy - 2wz, ...). */
//CPP
#include "match/ctx.h"

typedef float f32;
struct M44 { f32 m[4][4]; };
struct Quat { f32 x, y, z, w; M44 *ToMatrix(M44 *m) const; };
M44 *Quat::ToMatrix(M44 *m) const {
    f32 xx, yy, zz, xy, wz, xz, wy, yz, wx;
    m->m[2][3] = 0.0f;
    m->m[1][3] = 0.0f;
    m->m[0][3] = 0.0f;
    m->m[3][2] = 0.0f;
    m->m[3][1] = 0.0f;
    m->m[3][0] = 0.0f;
    m->m[3][3] = 1.0f;
    xx = 2.0f * x * x;
    yy = 2.0f * y * y;
    zz = 2.0f * z * z;
    m->m[0][0] = 1.0f - yy - zz;
    m->m[1][1] = 1.0f - xx - zz;
    m->m[2][2] = 1.0f - xx - yy;
    xy = 2.0f * x * y;
    wz = 2.0f * w * z;
    m->m[1][0] = xy + wz;
    m->m[0][1] = xy - wz;
    xz = 2.0f * x * z;
    wy = 2.0f * w * y;
    m->m[2][0] = xz - wy;
    m->m[0][2] = xz + wy;
    yz = 2.0f * y * z;
    wx = 2.0f * w * x;
    m->m[2][1] = yz + wx;
    m->m[1][2] = yz - wx;
    return m;
}
