/* EffectsManager_Free @ 801ab6e4  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern char D_80323258[];
extern char D_802FA6D1[];
void *Memory_Alloc(s32, char *, char *, s32, s32);
//@ 801ab6e4 EffectsManager_Free
void CharacterEffects_Free(char *);
void WorldEffects_Free(char *);
void EffectsManager_Free(char *p) { *(f32 *)p = 0.0f; CharacterEffects_Free(p + 4); WorldEffects_Free(p + 0x188); }
