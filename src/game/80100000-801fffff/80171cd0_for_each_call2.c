/* for_each_call2 @ 80171cd0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
/* 80172440(v, 1) for every word of the table at +0x14 (count +0x24) */
typedef struct Table14 { u8 x0[0x14]; void **x14; u8 x18[0x24 - 0x18]; u32 x24; } Table14;
//@ 80171cd0 for_each_call2
void RemoveActor__15Entity_8032C0F4FUc(void *, s32);
void fn_80171cd0(Table14 *p) { u32 i; for (i = 0; i < p->x24; i++) RemoveActor__15Entity_8032C0F4FUc(p->x14[i], 1); }
