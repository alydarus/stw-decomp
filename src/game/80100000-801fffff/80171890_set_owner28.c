/* set_owner28 @ 80171890  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
/* sets the link at +0x20 (8017454c) and the byte at +0x28 */
typedef struct Obj28 { u8 x0[0x20]; u8 x20[8]; s8 x28; } Obj28;
//@ 80171890 set_owner28
void fn_8017454c(u8 *, void *, s32);
void fn_80171890(Obj28 *p, void *q, s8 v) { fn_8017454c(p->x20, q, 0); p->x28 = v; }
