/* 8018b9a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Quat_slerp_look_at */
#include "match/ctx.h"
typedef struct { float m[9]; } M3;
typedef struct { float x, y, z, w; } Q;
extern char D_803c6208[], D_803c6218[];
extern void Matrix3_look_at(void *, void *, void *, void *, M3 *);
extern Q Quat_from_matrix3_ret(M3 *);
extern Q Quat_Slerp(Q *, Q, float);
void Quat_slerp_look_at(void *a, void *b, void *c, void *d, Q *out, float t) {
    M3 m1, m2;
    Q q1, q2, r;
    Matrix3_look_at(a, b, D_803c6208, D_803c6218, &m1);
    Matrix3_look_at(c, d, D_803c6208, D_803c6218, &m2);
    q1 = Quat_from_matrix3_ret(&m1);
    q2 = Quat_from_matrix3_ret(&m2);
    r = Quat_Slerp(&q1, q2, t);
    out->x = r.x;
    out->y = r.y;
    out->z = r.z;
    out->w = r.w;
}
