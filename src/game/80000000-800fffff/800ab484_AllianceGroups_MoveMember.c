/* AllianceGroups_MoveMember @ 800ab484  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: takes one from the count of the first group and adds one to the second; called when a character changes his alliance group. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct A { char pad[0x58]; s16 v[1]; };
void AllianceGroups_MoveMember(struct A *p, u8 a, u8 b) { if (a < 0x13) p->v[a] = p->v[a] - 1; if (b < 0x13) p->v[b] = p->v[b] + 1; }
