/* 800b109c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ArrowDeath_Update */
/* uid: character_generated.h; foe (+0x5c0) as in 8012f3d0. */
/* Character fields from character_generated.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float m[4][4]; } M44;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x24]; } T;
typedef struct { char p[0xc4]; int char_type; char pc8[0x188 - 0xc8]; T *skeleton; M44 *bone_matrices; char p190[8]; float anim_time; char p19c[0x233 - 0x19c]; F8 flags233; char p234[6]; F8 flags23a; } E;
typedef struct { char p[6]; u16 uid; char p8[0x5c0 - 8]; E *foe; char p5c4[0xc]; F8 f5d0; } H;
typedef struct { F8 f0; F8 f1; char p2[2]; E *owner; char p8[8]; H *target; unsigned int target_uid; } O;
extern M44 D_8038cc50;
extern void *sda_m7538;
extern void Grid_SnapToHeightMap(void *, V4 *);
static inline M44 *getm(E *q, int v) {
    u8 idx;
    s8 c;
    if (q->skeleton == 0) return &D_8038cc50;
    c = v;
    idx = c;
    if (c < 0x23) idx = q->skeleton->bone_map[c];
    if (idx >= q->skeleton->bone_count) idx = q->skeleton->bone_map[0];
    return &q->bone_matrices[idx];
}
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline u8 chk(E *e) {
    u8 r = 0;
    if (e->flags23a.a1 && !e->flags233.a3) r = 1;
    return r;
}
void Activity_ArrowDeath_Update(O *o) {
    float y;
    float k;
    float w;
    V4 pos;
    M44 *m;
    if (o->target && o->target_uid != o->target->uid) o->target = 0;
    k = 0.25f;
    switch (o->owner->char_type) {
    case 7:
        k = 0.27000001072883606f;
    }
    m = getm(o->owner, 0);
    set4(&pos, m->m[0][3], y = m->m[1][3], m->m[2][3], w);
    Grid_SnapToHeightMap(sda_m7538, &pos);
    if (!o->f1.a2) {
        if (y < pos.y + k) o->f1.a2 = 1;
    }
    if (o->owner->anim_time >= 1.0f) {
        E *e = o->owner;
        if (chk(e)) {
            H *t = o->target;
            if (t && t->foe == e) {
                t->f5d0.a0 = 0;
                t->foe = 0;
            }
        } else {
            o->f0.a1 = 1;
            o->f0.a2 = 1;
        }
    }
}
