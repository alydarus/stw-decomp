/* LeashTurn_SlowDown @ 80169808  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/camera_state.h"
void LeashTurn_SlowDown(LeashTurn *l, f32 v) {
    l->slowing = 1;
    l->slow_factor = v / (v + l->step);
}
