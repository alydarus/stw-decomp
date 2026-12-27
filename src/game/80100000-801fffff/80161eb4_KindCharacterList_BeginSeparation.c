/* KindCharacterList_BeginSeparation @ 80161eb4  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "include/shared/limits.h"
/* list of up to 60 (character, flag) pairs, count at +0x1e0 (see 80161fb8) */
typedef struct CharList1e0 { u8 x0[MAX_WIDE_CHARACTERS * 8]; u8 count; } CharList1e0;
void KindCharacterList_SeparateMarked(CharList1e0 *, CharList1e0 *, u32);
void KindCharacterList_ClearSeparateFlags(CharList1e0 *, CharList1e0 *, u32);
void KindCharacterList_BeginSeparation(CharList1e0 *p) { if (p->count != 0) KindCharacterList_SeparateMarked(p, p, p->count); if (p->count != 0) KindCharacterList_ClearSeparateFlags(p, p, p->count); }
