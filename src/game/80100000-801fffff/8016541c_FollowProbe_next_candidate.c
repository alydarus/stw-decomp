/* FollowProbe_next_candidate @ 8016541c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/camera_state.h"
void FollowProbe_first_candidate(FollowProbe *, void *, void *);
void FollowProbe_later_candidate(FollowProbe *, void *, void *);
void FollowProbe_next_candidate(FollowProbe *o, void *x, void *y) {
    if (o->tries == 0U) {
        FollowProbe_first_candidate(o, x, y);
        return;
    }
    FollowProbe_later_candidate(o, x, y);
}
