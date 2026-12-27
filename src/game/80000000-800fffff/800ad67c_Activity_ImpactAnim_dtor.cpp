/* 800ad67c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_ImpactAnim_dtor */
/* Character fields from character_generated.h; yaw_changed as in 80017ab8 (set when yaw is written with a new
 * value). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern "C" void ActorAnimView_CaptureBlendPose(char *);
extern "C" void MatrixBlock_StartClip(char *, char *);
static inline int rndi(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
static inline void stop(Character *q, int z) {
    q->anim.flags.b0 = z;
    MatrixBlock_StartClip((char *)&q->anim, (char *)&q->anim);
}
static inline float wrap(float a) { return a - 6.2831854820251465f * (float)rndi(a / 6.2831854820251465f); }
struct ImpactBase : Activity {    /* 0x800b7034 */
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    virtual ~ImpactBase() { WHOLE_BYTE(owner->state30c) = 0; }
};
struct Activity_ImpactAnim : ImpactBase {
    virtual ~Activity_ImpactAnim();    /* first: the compiler writes the class table with this source */
    virtual void Update();
    virtual void AnimEnded();
};
Activity_ImpactAnim::~Activity_ImpactAnim() {
    Character *e;
    owner->flags233.b7 = 0;
    owner->gravity_enabled = 1;
    owner->flags236.b5 = 0;
    e = owner;
    if (e->anim.clip_id == 0x90) {
        float r = wrap(3.1415927410125732f + e->yaw);
        if (e->yaw != r) e->yaw_changed = 1;
        e->yaw = r;
        {
            Character *q = owner;
            if (q->anim.flags.b0) ActorAnimView_CaptureBlendPose((char *)&q->anim);
            q->anim.clip_id = 0x1a;
            q->anim.time = 0.0f;
            q->anim.speed = 1.0f;
            q->anim.frame = q->anim.time / 0.05000000074505806f;
            stop(q, 0);
        }
    }
}
