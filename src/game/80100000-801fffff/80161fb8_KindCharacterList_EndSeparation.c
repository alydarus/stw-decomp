/* KindCharacterList_EndSeparation @ 80161fb8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "match/A/ctx_A.h"
#include "match/ai_character.h"
/* sets flags236.b2 on every character of the list whose flag is set */
typedef struct CharFlag { Character *c; u8 on; u8 x5[3]; } CharFlag;
typedef struct CharList1e0 { CharFlag e[MAX_WIDE_CHARACTERS]; u8 count; } CharList1e0;
void KindCharacterList_EndSeparation(CharList1e0 *p) { u8 n = p->count; int i; if (n == 0) return; for (i = 0; i < n; i++) { if (p->e[i].on) p->e[i].c->flags236.b2 = 1; } }
