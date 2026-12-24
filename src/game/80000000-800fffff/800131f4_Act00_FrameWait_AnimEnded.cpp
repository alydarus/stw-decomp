/* 800131f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__15Act00_FrameWaitFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x803117cc of Act00_FrameWait_v1_dtor (80013488); 80013134 ends the activity when its frame count is reached. */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Act00_FrameWait : Activity {
    virtual ~Act00_FrameWait();
    char p10[0x28 - 0x10]; signed char clip_offset; char p29[3]; int idle_kind; signed char repeats; char p31[3]; int idle_clip; unsigned char always_varies, usual_set;
    void AnimEnded();
};
extern "C" void Act00_FrameWait_GetIdleAnimRange(Act00_FrameWait *, signed char k, int *a, int *b);
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(Activity *, void *);    /* 8001e704 */
void Act00_FrameWait::AnimEnded() {
    int st = idle_clip;
    if (always_varies || (idle_clip == owner->anim.clip_id && Rng_int(&gRnd, 4 - repeats) == 0)) {
        int a, b;
        signed char n;
        signed char m;
        repeats = 0;
        if (idle_kind == 0) {
            unsigned char fl = 1;
            if (usual_set && Rng_float(&gRnd) < 0.25f) {
                Act00_FrameWait_GetIdleAnimRange(this, 0xc, &a, &b);
                fl = 0;
            } else {
                Act00_FrameWait_GetIdleAnimRange(this, 9, &a, &b);
            }
            n = b - a;
            if (usual_set != fl) {
                clip_offset = 0;
                usual_set = fl;
                m = n;
            } else {
                m = n - 1;
            }
        } else {
            Act00_FrameWait_GetIdleAnimRange(this, idle_kind, &a, &b);
            n = b - a;
            m = n - 1;
        }
        {
            int v = clip_offset + Rng_int(&gRnd, m - 1);
            if (v > n) v -= n;
            if (v > n) v = 0;
            clip_offset = v;
            st = a + v;
        }
    } else {
        repeats++;
        if (repeats > 3) repeats = 3;
    }
    {
        float s = 0.1f - 0.2f * Rng_float(&gRnd);
        loopS(owner, st, 1.0f + s);
    }
    if (owner->flags236.b5) SetMoveGoal__8ActivityFRC4Vec4(this, p10);
}
