/* Ent_CHARACTER_GROUP_RemoveAll @ 80171cd0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
/* 80172440(v, 1) for every word of the table at +0x14 (count +0x24) */
typedef struct Table14 { u8 x0[0x14]; void **points; u8 x18[0x24 - 0x18]; u32 point_count; } Table14;
//@ 80171cd0 Ent_CHARACTER_GROUP_RemoveAll
void RemoveActor__13Ent_CHARACTERFUc(void *, s32);
void Ent_CHARACTER_GROUP_RemoveAll(Table14 *p) { u32 i; for (i = 0; i < p->point_count; i++) RemoveActor__13Ent_CHARACTERFUc(p->points[i], 1); }
