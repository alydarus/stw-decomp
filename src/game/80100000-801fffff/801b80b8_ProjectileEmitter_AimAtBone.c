/* 801b80b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ProjectileEmitter_AimAtBone; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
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
static inline M44 *bone_matrix(Character *character, int number) {
    u8 index;
    s8 slot;
    if (character->skeleton == 0) return &D_803c76ac;
    slot = number;
    index = slot;
    if (slot < 0x23) index = character->skeleton->bone_map[slot];
    if (index >= character->skeleton->bone_count) index = character->skeleton->bone_map[0];
    return &character->bone_matrices[index];
}
/* Works out the velocity a projectile needs to hit a bone of a character, thrown from `from` at the speed and gravity of the thrower. spread moves the
   aim at random by up to that much along each axis. A target that walks or runs (0.5 to 15 units a second, from its move in the last frame) is led: the
   aim goes where it will be after the time of flight. For a moving target the height is taken from bone 4, whatever bone was asked for. */
void ProjectileEmitter_AimAtBone(f32 spread, Thrower *thrower, Character *target, s8 bone, V3 *from, V3 *velocity) {
    f32 x, y, z;
    f32 slowest = 0.5f * sda_m7528;    /* in units a frame */
    f32 fastest = 15.0f * sda_m7528;
    f32 slowestSquared, fastestSquared, wayX, wayY, wayZ, flat, movedX, movedZ, moved, time;
    M44 *matrix;
    slowestSquared = slowest * slowest;
    fastestSquared = fastest * fastest;
    matrix = bone_matrix(target, bone);
    x = matrix->m[0][3];
    y = matrix->m[1][3];
    z = matrix->m[2][3];
    if (spread > 0.0f) {
        x += spread * (2.0f * Rng_float(&sda_m6630)) + -spread;
        y += spread * (2.0f * Rng_float(&sda_m6630)) + -spread;
        z += spread * (2.0f * Rng_float(&sda_m6630)) + -spread;
    }
    wayZ = z - from->z;
    wayX = x - from->x;
    wayY = y - from->y;
    flat = wayX * wayX + wayZ * wayZ;
    SQRTF_IP(flat)
    movedZ = target->pos.z - target->previous.z;
    movedX = target->pos.x - target->previous.x;
    moved = movedX * movedX + movedZ * movedZ;
    if (moved < fastestSquared && moved > slowestSquared) {
        time = flat / thrower->speed;
        x = sda_m8000 * (movedX * time) + x;
        z = sda_m8000 * (movedZ * time) + z;
        matrix = bone_matrix(target, 4);
        s3p_(&wayX, &wayY, &wayZ, x - from->x, matrix->m[1][3] - from->y, z - from->z);
        flat = wayX * wayX + wayZ * wayZ;
        flat = My_sqrtf(flat);
    }
    {
        /* the time of flight follows from the distance over the ground; the upward speed from that time and the height */
        f32 speed = thrower->speed;
        f32 upSpeed, flightTime;
        f32 unitX = wayX / flat;
        f32 unitZ = wayZ / flat;
        flightTime = flat / speed;
        upSpeed = wayY / flightTime - 0.5f * thrower->gravity * flightTime;
        velocity->x = unitX * speed;
        velocity->y = upSpeed;
        velocity->z = unitZ * speed;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, pos, Shared_Character, pos) && AT(Character, previous, Shared_Character, prev_pos) && AT(Character, skeleton, Shared_Character, anim.skeleton) &&
    AT(Character, bone_matrices, Shared_Character, anim.bone_matrices));
