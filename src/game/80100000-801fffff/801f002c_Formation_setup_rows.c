/* 801f002c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Formation_setup_rows; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the formation as in 801efe60 (formation_area.h). */
/* A formation is a grid of places: see formation_area.h. */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef unsigned int u32;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct O {
    char p0[0x28];
    f32 reach_a, reach_b;
    char p30[0xc];
    V4 offset, file_step, rank_step;
    u32 steps, ranks, per_rank;
} O;
extern void Formation_get_row_offset(O *, f32, f32, u8 *);
extern const f32 sda2_m4840 = 2.0f;
void Formation_setup_rows(O *o, f32 s) {
    u8 flag;
    f32 dx, dz, len, k, f, t, kk;
    int nx, nz;
    dx = o->reach_a - s;
    dz = o->reach_b - s;
    flag = 0;
    Formation_get_row_offset(o, dx, dz, &flag);
    o->file_step.x = o->offset.x;
    o->file_step.y = o->offset.y;
    o->file_step.z = o->offset.z;
    o->file_step.w = o->offset.w;
    t = o->file_step.x;
    o->file_step.x = o->file_step.z;
    o->file_step.z = -t;
    len = My_sqrtf(o->file_step.x * o->file_step.x + o->file_step.z * o->file_step.z);
    kk = sda2_m4840;
    k = kk * s;
    f = k / len;
    o->file_step.x *= f;
    o->file_step.z *= f;
    o->rank_step.x = o->file_step.x;
    o->rank_step.y = o->file_step.y;
    o->rank_step.z = o->file_step.z;
    o->rank_step.w = o->file_step.w;
    t = o->rank_step.x;
    o->rank_step.x = o->rank_step.z;
    o->rank_step.z = -t;
    if (flag) {
        nz = kk * dz / k;
        nx = kk * dx / k;
        o->per_rank = nz + 1;
        o->ranks = nx + 1;
    } else {
        nx = kk * dx / k;
        nz = kk * dz / k;
        o->per_rank = nx + 1;
        o->ranks = nz + 1;
    }
    if (o->per_rank > 3 && !(o->per_rank & 1)) {
        o->per_rank = o->per_rank - 1;
    }
    o->steps = o->ranks * o->per_rank;
}
