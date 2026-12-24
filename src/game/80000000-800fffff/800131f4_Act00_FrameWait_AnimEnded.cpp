/* 800131f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func AnimEnded__15Act00_FrameWaitFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x803117cc of Act00_FrameWait_v1_dtor (80013488); 80013134 ends the activity when its frame count is reached. */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Act00_FrameWait : Activity {
    virtual ~Act00_FrameWait();
    char p10[0x28 - 0x10]; signed char x28; char p29[3]; int x2c; signed char x30; char p31[3]; int x34; unsigned char x38, x39;
    void AnimEnded();
};
extern "C" void Act00_FrameWait_GetIdleAnimRange(Act00_FrameWait *, signed char k, int *a, int *b);
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(Activity *, void *);    /* 8001e704 */
void Act00_FrameWait::AnimEnded() {
    int st = x34;
    if (x38 || (x34 == owner->anim.clip_id && Rng_int(&gRnd, 4 - x30) == 0)) {
        int a, b;
        signed char n;
        signed char m;
        x30 = 0;
        if (x2c == 0) {
            unsigned char fl = 1;
            if (x39 && Rng_float(&gRnd) < 0.25f) {
                Act00_FrameWait_GetIdleAnimRange(this, 0xc, &a, &b);
                fl = 0;
            } else {
                Act00_FrameWait_GetIdleAnimRange(this, 9, &a, &b);
            }
            n = b - a;
            if (x39 != fl) {
                x28 = 0;
                x39 = fl;
                m = n;
            } else {
                m = n - 1;
            }
        } else {
            Act00_FrameWait_GetIdleAnimRange(this, x2c, &a, &b);
            n = b - a;
            m = n - 1;
        }
        {
            int v = x28 + Rng_int(&gRnd, m - 1);
            if (v > n) v -= n;
            if (v > n) v = 0;
            x28 = v;
            st = a + v;
        }
    } else {
        x30++;
        if (x30 > 3) x30 = 3;
    }
    {
        float s = 0.1f - 0.2f * Rng_float(&gRnd);
        loopS(owner, st, 1.0f + s);
    }
    if (owner->flags236.b5) SetMoveGoal__8ActivityFRC4Vec4(this, p10);
}
