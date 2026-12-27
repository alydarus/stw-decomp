/* 801d7448 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_users_overlap; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct Skeleton { char p[4]; int n; char p8[0x624 - 8]; u8 b624; } Skeleton;
extern float D_803cc298[];
static inline float *mtx(Character *e) {
    if (e->anim.skeleton == 0) return D_803cc298;{ __typeof__(e->anim.skeleton) vc10; 
#ifdef __MWERKS__
    return (float *)(((char *)e->anim.bone_matrices) + (((vc10 = e->anim.skeleton)->b624 < vc10->n ? e->anim.skeleton->b624 : e->anim.skeleton->b624) << 6));
#else
    /* for other compilers: C does not say whether vc10 is set before vc10->n is read. Both choices are the same number. */
    vc10 = e->anim.skeleton;
    return (float *)((char *)e->anim.bone_matrices + (vc10->b624 << 6));
#endif
}}
int Ent_LADDER_users_overlap(void *unused, Character *a, Character *b, float r) {
    float *m;
    float *n;
    float ax, ay, az;
    float bx, by, bz;
    m = mtx(a);
    az = m[11];
    ay = m[7];
    ax = m[3];
    n = mtx(b);
    bx = n[3];
    bz = n[11];
    by = n[7];
    if (ax < bx - r || ax > bx + r) return 0;
    if (ay < by - r || ay > by + r) return 0;
    if (az < bz - r || az > bz + r) return 0;
    return 1;
}
