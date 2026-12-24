/* Ent_MULTI_TRIGGER_add_target @ 80177124  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
typedef struct WordList { u8 x0[0x14]; s32 count; s32 *words; } WordList;
//@ 80177124 arr_push
void Ent_MULTI_TRIGGER_add_target(WordList *p, s32 v) { p->words[p->count] = v; p->count += 1; }
