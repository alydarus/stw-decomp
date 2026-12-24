/* LeashTurn_Step @ 80169038  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/camera_state.h"
void LeashTurn_StepSteady(LeashTurn *, const void *, const void *, void *);
void LeashTurn_StepQuick(LeashTurn *, const void *, const void *, void *);
void LeashTurn_Step(LeashTurn *l, const void *arg1, const void *b, void *out) {
    if (l->quick != 0) {
        LeashTurn_StepQuick(l, arg1, b, out);
        return;
    }
    LeashTurn_StepSteady(l, arg1, b, out);
}
