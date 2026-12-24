/* FollowProbe_WasBlocked @ 80167cfc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032512c. */
#include "match/ctx.h"

typedef struct {
    char p0[0x6c];
    u8 was_blocked;
} Object_80167cfc;

u8 FollowProbe_WasBlocked(Object_80167cfc *p) {
    return p->was_blocked;
}
