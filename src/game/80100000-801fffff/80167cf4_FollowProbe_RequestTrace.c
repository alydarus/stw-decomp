/* FollowProbe_RequestTrace @ 80167cf4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80325128. */
#include "match/ctx.h"

typedef struct {
    char p0[0x6f];
    u8 trace_requested;
} Object_80167cf4;

void FollowProbe_RequestTrace(Object_80167cf4 *p, int a) {
    p->trace_requested = a;
}
