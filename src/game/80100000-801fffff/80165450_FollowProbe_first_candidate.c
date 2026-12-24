/* FollowProbe_first_candidate @ 80165450  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct T { char p[0x20]; int a, b; } T;
void FollowProbe_turn_candidate_minus(T *, int, int); void FollowProbe_turn_candidate_plus(T *, int, int); void FollowProbe_turn_candidate_minus(T *, int, int);
void FollowProbe_first_candidate(T *t, int x, int y) { if (t->a == 0 || t->b == 0) FollowProbe_turn_candidate_minus(t, x, y); else if (t->a == 2 || t->b == 2) FollowProbe_turn_candidate_plus(t, x, y); else FollowProbe_turn_candidate_minus(t, x, y); }
