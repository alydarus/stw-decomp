/* 801b80b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ProjectileEmitter_AimAtBone; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801b8148..801b815c sign-extends the bone index and checks only the upper bound.
   A negative index reads before bone_map. */
/* GC 801b782c supplies a character and bone. character_generated.h and skeleton_generated.h
   give the bone map and matrices. 8006d150 uses +14/+58 as current/previous position.
   801b84e0 uses the same horizontal speed and gravity at +24/+28. */
#include "match/ctx.h"
static inline void s3p_(float *x, float *y, float *z, float a, float b, float c) { *x = a; *y = b; *z = c; }
typedef float f32;
typedef unsigned char u8;
typedef signed char s8;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        x = (float)(x * guess);
    } else if (x < 0.0) {
        x = D_804782E0[0];
    } else {
        float tmp = x;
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
        if (cls == 1) x = D_804782E0[0];
    }
    return x;
}
#define SQRTF_IP(x) if (x > 0.0f) { double guess = __frsqrte((double)x); guess = .5 * guess * (3.0 - guess * guess * x); guess = .5 * guess * (3.0 - guess * guess * x); guess = .5 * guess * (3.0 - guess * guess * x); x = (float)(x * guess); } else if (x < 0.0) { x = D_804782E0[0]; } else { float tmp = x; int bits = *(int *)&tmp; int cls; switch (bits & 0x7f800000) { case 0x7f800000: if (bits & 0x7fffff) cls = 1; else cls = 2; break; case 0: if (bits & 0x7fffff) cls = 5; else cls = 3; break; default: cls = 4; break; } if (cls == 1) x = D_804782E0[0]; }
typedef struct { float m[4][4]; } M44;
typedef struct { f32 x, y, z; } V3;
typedef struct {
    char p[4];
    int bone_count;
    char p8[0x624 - 8];
    u8 bone_map[0x23];
} Skeleton;
typedef struct {
    char p0[0x14];
    V3 pos;
    char p20[0x58 - 0x20];
    V3 previous;
    char p64[0x188 - 0x64];
    Skeleton *skeleton;
    M44 *bone_matrices;
} Character;
typedef struct {
    char p0[0x24];
    f32 speed;
    f32 gravity;
} Thrower;
extern M44 D_803c76ac;
extern f32 sda_m7528;
extern f32 sda_m8000;
extern char sda_m6630;
extern f32 Rng_float(char *);
static inline M44 *bone_matrix(Character *q, int v) {
    u8 idx;
    s8 c;
    if (q->skeleton == 0) return &D_803c76ac;
    c = v;
    idx = c;
    if (c < 0x23) idx = q->skeleton->bone_map[c];
    if (idx >= q->skeleton->bone_count) idx = q->skeleton->bone_map[0];
    return &q->bone_matrices[idx];
}
void ProjectileEmitter_AimAtBone(f32 sp, Thrower *a, Character *b, s8 bone, V3 *tg, V3 *out) {
    f32 x, y, z;
    f32 lo = 0.5f * sda_m7528;
    f32 hi = 15.0f * sda_m7528;
    f32 lo2, hi2, dx, dy, dz, h, bx, bz, d2, t;
    M44 *m;
    lo2 = lo * lo;
    hi2 = hi * hi;
    m = bone_matrix(b, bone);
    x = m->m[0][3];
    y = m->m[1][3];
    z = m->m[2][3];
    if (sp > 0.0f) {
        x += sp * (2.0f * Rng_float(&sda_m6630)) + -sp;
        y += sp * (2.0f * Rng_float(&sda_m6630)) + -sp;
        z += sp * (2.0f * Rng_float(&sda_m6630)) + -sp;
    }
    dz = z - tg->z;
    dx = x - tg->x;
    dy = y - tg->y;
    h = dx * dx + dz * dz;
    SQRTF_IP(h)
    bz = b->pos.z - b->previous.z;
    bx = b->pos.x - b->previous.x;
    d2 = bx * bx + bz * bz;
    if (d2 < hi2 && d2 > lo2) {
        t = h / a->speed;
        x = sda_m8000 * (bx * t) + x;
        z = sda_m8000 * (bz * t) + z;
        m = bone_matrix(b, 4);
        s3p_(&dx, &dy, &dz, x - tg->x, m->m[1][3] - tg->y, z - tg->z);
        h = dx * dx + dz * dz;
        h = My_sqrtf(h);
    }
    {
        f32 v = a->speed;
        f32 yy, T;
        f32 ux = dx / h;
        f32 uz = dz / h;
        T = h / v;
        yy = dy / T - 0.5f * a->gravity * T;
        out->x = ux * v;
        out->y = yy;
        out->z = uz * v;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, pos, Shared_Character, pos) && AT(Character, previous, Shared_Character, prev_pos) && AT(Character, skeleton, Shared_Character, anim.skeleton) &&
    AT(Character, bone_matrices, Shared_Character, anim.bone_matrices));
