/* LeashTurn_Update @ 80168fc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* state of the eye leash used by LeashEye_follow_input_and_turn (801f1b64); layout as in 8016906c */
#include "match/camera_state.h"
void LeashTurn_Step(LeashTurn *, const void *, const void *, void *);
void LeashTurn_MarkStepped(LeashTurn *);
void LeashTurn_Update(LeashTurn *l, const void *arg1, const void *b, void *out) {
    f32 zero;
    LeashTurn_Step(l, arg1, b, out);
    LeashTurn_MarkStepped(l);
    if ((l->started != 0) && (l->done != 0)) {
        l->dir = 0;
        zero = 0.0f;
        l->step = 1000.0f;
        l->left = zero;
        l->turned = zero;
        l->move_started = 1;
        l->slowing = 0;
    }
}
