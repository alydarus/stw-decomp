/* 801c5334 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8032FF50_update_shot_points; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the skeleton as in
   skeleton_generated.h; owner and id of the activity as in gc_types.h. */
/* ORIGINAL READS UNSET VALUE: f3 at 801c53c4, f29 at 801c5410: nothing in the function sets them before the read (a fourth component left out). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float m[4][4]; } M44;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x10]; } T;
typedef struct { char p[0x50]; float yaw; char p54[0x188 - 0x54]; T *skeleton; M44 *bone_matrices; } Q;
typedef struct { char p[0x20]; V4 v20; V4 v30; char p40[0xc]; } E;
typedef struct { char p[4]; Q *owner; } O;
extern M44 D_803ca968;
extern double cos(double);
extern double sin(double);
static inline M44 *getm(Q *q, int c) {
    u8 idx;
    if (q->skeleton == 0) return &D_803ca968;
    idx = q->skeleton->bone_map[c];
    if (idx >= q->skeleton->bone_count) idx = q->skeleton->bone_map[0];
    return &q->bone_matrices[idx];
}
static inline void set4(V4 *t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
static inline void rot(V4 *t, float vx, float vy, float vz, float s, float c, float w) { set4(t, vz * s + vx * c, vy, vz * -c + vx * s, w); }
void Activity_8032FF50_update_shot_points(O *o, s8 k, E *arr) {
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
