/* 800ad67c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ImpactAnim_dtor */
/* Character fields from character_generated.h; yaw_changed as in 80017ab8 (set when yaw is written with a new
 * value). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { ActivityData base; } O;
extern char __vt__19Activity_ImpactAnim[];
extern char D_8031c1b8[];
extern void ActorAnimView_CaptureBlendPose(char *);
extern void MatrixBlock_StartClip(char *, char *);
extern void __dt__8ActivityFv(O *, int);
static inline int rndi(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
static inline void base(O *o) {
    if (o) {
        o->base.vtbl = D_8031c1b8;
        WHOLE_BYTE(o->base.owner->state30c) = 0;
        __dt__8ActivityFv(o, 0);
    }
}
static inline void stop(Character *q, int z) {
    q->anim.flags.b0 = z;
    MatrixBlock_StartClip((char *)&q->anim, (char *)&q->anim);
}
static inline float wrap(float a) { return a - 6.2831854820251465f * (float)rndi(a / 6.2831854820251465f); }
static inline void seta(Character *e, float a) { if (e->yaw != a) e->yaw_changed = 1; e->yaw = a; }
O *Activity_ImpactAnim_dtor(O *o) {
    if (o) {
        Character *e;
        o->base.vtbl = __vt__19Activity_ImpactAnim;
        o->base.owner->flags233.b7 = 0;
        o->base.owner->gravity_enabled = 1;
        o->base.owner->flags236.b5 = 0;
        e = o->base.owner;
        if (e->anim.clip_id == 0x90) {
            float r = wrap(3.1415927410125732f + e->yaw);
            if (e->yaw != r) e->yaw_changed = 1;
            e->yaw = r;
            {
                Character *q = o->base.owner;
                if (q->anim.flags.b0) ActorAnimView_CaptureBlendPose((char *)&q->anim);
                q->anim.clip_id = 0x1a;
                q->anim.time = 0.0f;
                q->anim.speed = 1.0f;
                q->anim.frame = q->anim.time / 0.05000000074505806f;
                stop(q, 0);
            }
        }
        base(o);
    }
    return o;
}
