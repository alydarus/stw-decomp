/* Ent_CHARACTER_ZONE_init @ 80171890  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
/* sets the link at +0x20 (8017454c) and the byte at +0x28 */
typedef struct Obj28 { u8 x0[0x20]; u8 members[8]; s8 x28; } Obj28;
//@ 80171890 Ent_CHARACTER_ZONE_init
void ZoneMemberArray_Alloc(u8 *, s32, const char *);
void Ent_CHARACTER_ZONE_init(Obj28 *p, s32 q, s8 v) { ZoneMemberArray_Alloc(p->members, q, 0); p->x28 = v; }
