/* FollowProbe_first_candidate @ 80165450  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct V3;
struct V4;
#include "match/camera_state.h"
void FollowProbe_turn_candidate_minus(FollowProbe *, const struct V3 *, struct V4 *); void FollowProbe_turn_candidate_plus(FollowProbe *, const struct V3 *, struct V4 *);
void FollowProbe_first_candidate(FollowProbe *t, const struct V3 *x, struct V4 *y) { if (t->search_state == 0 || t->side == 0) FollowProbe_turn_candidate_minus(t, x, y); else if (t->search_state == 2 || t->side == 2) FollowProbe_turn_candidate_plus(t, x, y); else FollowProbe_turn_candidate_minus(t, x, y); }
