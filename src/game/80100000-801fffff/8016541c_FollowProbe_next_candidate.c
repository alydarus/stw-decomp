/* FollowProbe_next_candidate @ 8016541c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct Obj64 { u8 x0[0x64]; u32 tries; } Obj64;
void FollowProbe_first_candidate(Obj64 *, void *, void *);
void FollowProbe_later_candidate(Obj64 *, void *, void *);
void FollowProbe_next_candidate(Obj64 *o, void *x, void *y) {
    if (o->tries == 0U) {
        FollowProbe_first_candidate(o, x, y);
        return;
    }
    FollowProbe_later_candidate(o, x, y);
}
