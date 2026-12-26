/* 80155ba8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Acta7_Hydra167_Update */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct Skeleton { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[7]; } Skeleton;
typedef struct { char p[0x20]; Character *host; } N;
typedef struct { N *p; } NP;
typedef struct { char pad[0x30c]; N *p; } RQ;
typedef struct { char p[0x30c]; NP x30c[8]; } R;
typedef struct { ActivityData base; char p10[0x14 - 0x10]; float full_scale; float grow_time; s8 head_index; } O;
extern M44 D_803a89d0;
extern float D_80360434[];
extern R *HydraHeads_Get(void);
extern void SetMoveGoal__8ActivityFRC4Vec4(O *, V4 *);
static inline M44 *getm(const Character *q) {
    u8 idx;
    if (q->anim.skeleton == 0) return &D_803a89d0;
    idx = q->anim.skeleton->bone_map[6];
    if (idx >= q->anim.skeleton->bone_count) idx = q->anim.skeleton->bone_map[0];
    return &q->anim.bone_matrices[idx];
}
static inline void set3(V4 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
void Update__14Acta7_Hydra167Fv(O *o) {
    V4 d;
    V4 b;
    float w;
    s8 k = o->head_index;
    RQ *r = (RQ *)((NP *)HydraHeads_Get() + k);
    M44 *m = getm(r->p->host);
    float ax, ay, az, bx, by, bz;
    Character *p;
    M44 *n;
    V4 *pb = &b;
    az = m->m[2][3];
    ay = m->m[1][3];
    ax = m->m[0][3];
    p = o->base.owner;
    n = getm(p);
    bz = n->m[2][3]; by = n->m[1][3]; bx = n->m[0][3]; set3(pb, bx, by, bz);
    set4(&d, ax - (pb->x - p->pos.x), ay - (pb->y - p->pos.y), az - (pb->z - p->pos.z), w);
    SetMoveGoal__8ActivityFRC4Vec4(o, &d);
    if (o->base.flags.byte.hi.b2) return;
    {
    float q = 0.25f;
    o->grow_time = o->grow_time + D_80360434[1];
    if (o->grow_time < 4.0f) {
        o->base.owner->scale = (o->full_scale - 0.1f) * (o->grow_time * q) + 0.1f;
    } else {
        o->base.owner->scale = o->full_scale;
        o->base.flags.byte.hi.b2 = 1;
        o->base.flags.byte.hi.b1 = 1;
    }
    }
}
