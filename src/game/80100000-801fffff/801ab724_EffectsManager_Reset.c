/* EffectsManager_Reset @ 801ab724  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_80323258[];
extern char D_802FA6D1[];
void *Memory_Alloc(s32, char *, char *, s32, s32);
//@ 801ab724 EffectsManager_Reset
void CharacterEffects_Reset(char *);
void WorldEffects_Reset(char *);
void EffectsManager_Reset(char *p) { *(f32 *)p = 0.0f; CharacterEffects_Reset(p + 4); WorldEffects_Reset(p + 0x188); }
