/* FollowProbe_IsStuck @ 80167d04  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80325130. */
#include "match/ctx.h"

typedef struct {
    char p0[0x6d];
    u8 is_stuck;
} Object_80167d04;

u8 FollowProbe_IsStuck(Object_80167d04 *p) {
    return p->is_stuck;
}
