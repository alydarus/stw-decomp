/* 801c5334 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func update_shot_points__21Act63_PowerballVolleyFScPv; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the skeleton as in
   skeleton_generated.h; owner and id of the activity as in gc_types.h. */
/* ORIGINAL READS UNSET VALUE: f3 at 801c53c4, f29 at 801c5410: nothing in the function sets them before the read (a fourth component left out). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct Skeleton { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x10]; } Skeleton;
typedef struct { char p[0x20]; V4 v20; V4 v30; char p40[0xc]; } E;
extern M44 D_803ca968;
extern double cos(double);
extern double sin(double);
static inline M44 *getm(Character *q, int c) {
    u8 idx;
    if (q->anim.skeleton == 0) return &D_803ca968;
    idx = q->anim.skeleton->bone_map[c];
    if (idx >= q->anim.skeleton->bone_count) idx = q->anim.skeleton->bone_map[0];
    return &q->anim.bone_matrices[idx];
}
static inline void set4(V4 *t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
static inline void rot(V4 *t, float vx, float vy, float vz, float s, float c, float w) { set4(t, vz * s + vx * c, vy, vz * -c + vx * s, w); }
void update_shot_points__21Act63_PowerballVolleyFScPv(ActivityData *o, s8 k, E *arr) {
    if (k > 0) {
        M44 *m = getm(o->owner, 9);
        E *e = &arr[(u8)k];
        float w;
        float a, s, c;
        float w2;
        set4(&e->v20, m->m[0][3], m->m[1][3], m->m[2][3], w);
        a = o->owner->yaw;
        s = cos(a);
        c = sin(a);
        rot(&e->v30, 1.0f, 0.0f, 0.0f, s, c, w2);
    }
}
