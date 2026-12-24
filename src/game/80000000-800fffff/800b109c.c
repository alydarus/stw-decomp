/* 800b109c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800b109c */
/* uid: character_generated.h; foe (+0x5c0) as in 8012f3d0. */
/* Character fields from character_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef struct Skeleton { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x24]; } Skeleton;
typedef struct { char p[6]; u16 uid; char p8[0x5c0 - 8]; Character *foe; char p5c4[0xc]; Bits8 f5d0; } H;
typedef struct { ActivityData base; H *target; unsigned int target_uid; } O;
extern M44 D_8038cc50;
extern void *sda_m7538;
extern void fn_80071a50(void *, V4 *);
static inline M44 *getm(Character *q, int v) {
    u8 idx;
    s8 c;
    if (q->anim.skeleton == 0) return &D_8038cc50;
    c = v;
    idx = c;
    if (c < 0x23) idx = q->anim.skeleton->bone_map[c];
    if (idx >= q->anim.skeleton->bone_count) idx = q->anim.skeleton->bone_map[0];
    return &q->anim.bone_matrices[idx];
}
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline u8 chk(Character *e) {
    u8 r = 0;
    if (e->flags23a.b1 && !e->flags233.b3) r = 1;
    return r;
}
void fn_800b109c(O *o) {
    float y;
    float k;
    float w;
    V4 pos;
    M44 *m;
    if (o->target && o->target_uid != o->target->uid) o->target = 0;
    k = 0.25f;
    switch (o->base.owner->char_type) {
    case 7:
        k = 0.27000001072883606f;
    }
    m = getm(o->base.owner, 0);
    set4(&pos, m->m[0][3], y = m->m[1][3], m->m[2][3], w);
    fn_80071a50(sda_m7538, &pos);
    if (!o->base.flags.byte.lo.b2) {
        if (y < pos.y + k) o->base.flags.byte.lo.b2 = 1;
    }
    if (o->base.owner->anim.time >= 1.0f) {
        Character *e = o->base.owner;
        if (chk(e)) {
            H *t = o->target;
            if (t && t->foe == e) {
                t->f5d0.b0 = 0;
                t->foe = 0;
            }
        } else {
            o->base.flags.byte.hi.b1 = 1;
            o->base.flags.byte.hi.b2 = 1;
        }
    }
}
