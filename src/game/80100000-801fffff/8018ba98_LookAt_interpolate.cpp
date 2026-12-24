/* 8018ba98 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LookAt_interpolate */
//CPP
#include "match/ctx.h"


// Interpolated pose: position between a and c, plus the z axis of the interpolated rotation.
// ORIGINAL READS UNSET VALUES: the axis w is never set, the DOL stores f31 (only saved in the prologue, never written) to
// o2->w at 8018bbb0; and 8018c18c writes only x, y, z of its result, whose w is copied to o1->w (8018bb9c, 8018bba0).
// The rotation is turned into a whole 3x3 matrix, whose third column is taken. Evidence: 8007b6d8 is the same conversion as a function
// of its own (same products in the same order), 8018b9a8 and 8018bc10 of this unit hold their rotations as 3x3 matrices, and the DOL
// computes 2x, 2y, 2w, 2xx and 2yy before the call of 8018c18c (8018bb3c..8018bb58), as the first entries of the matrix need them.
struct M33 { float m[3][3]; };
struct V4 {
    float x, y, z, w;
    V4() {}     // ORIGINAL READS UNSET VALUE: w left unset (fix for PC port)
    V4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    void set(float a, float b, float c) { x = a; y = b; z = c; }
    void toM(M33 *m) const;
};
extern "C" void Quat_slerp_look_at(void *, void *, void *, void *, V4 *, float);
extern "C" V4 Vec3_lerp(void *, void *, float);
// Quaternion to rotation matrix, as 8007b6d8 does it for a 4x4 one.
inline void V4::toM(M33 *m) const {
    float xx = 2.0f * x * x;
    float yy = 2.0f * y * y;
    float zz = 2.0f * z * z;
    float xy = 2.0f * x * y;
    float wz = 2.0f * w * z;
    float xz = 2.0f * x * z;
    float wy = 2.0f * w * y;
    float yz = 2.0f * y * z;
    float wx = 2.0f * w * x;
    m->m[0][0] = 1.0f - yy - zz; m->m[1][1] = 1.0f - xx - zz; m->m[2][2] = 1.0f - xx - yy;
    m->m[1][0] = xy + wz; m->m[0][1] = xy - wz; m->m[2][0] = xz - wy; m->m[0][2] = xz + wy; m->m[2][1] = yz + wx; m->m[1][2] = yz - wx;
}
extern "C" void LookAt_interpolate(void *a, void *b, void *c, void *d, V4 *o1, V4 *o2, float f);
void LookAt_interpolate(void *a, void *b, void *c, void *d, V4 *o1, V4 *o2, float f) {
    V4 q(0.0f, 0.0f, 0.0f, 1.0f);
    Quat_slerp_look_at(a, b, c, d, &q, f);
    M33 m;
    q.toM(&m);
    V4 r;
    r.set(m.m[0][2], m.m[1][2], m.m[2][2]);
    *o1 = Vec3_lerp(a, c, f);
    *o2 = r;
}
