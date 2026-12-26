/* Ent_CHARACTER_unreachable_on @ 80171fa8  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_80323258[];
extern char D_802FA6D1[];
void *Memory_Alloc(s32, char *, char *, s32, s32);
typedef struct Obj84 { u8 x0[0x84]; void *actor; } Obj84;
//@ 80171fa8 Ent_CHARACTER_unreachable_on
void Character_SetInvincible(void *, s32);
void unreachable_on__13Ent_CHARACTERFi(Obj84 *p) { if (p->actor != 0) Character_SetInvincible(p->actor, 1); }
