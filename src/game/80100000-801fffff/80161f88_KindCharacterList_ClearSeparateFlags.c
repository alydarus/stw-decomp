/* KindCharacterList_ClearSeparateFlags @ 80161f88  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
//@ 80161f88 KindCharacterList_ClearSeparateFlags
struct FB { u8 pad[0x236]; u8 f0:1, f1:1, f2:1; };
struct FE { struct FB *c; int x; };
void KindCharacterList_ClearSeparateFlags(char *p, struct FE *arr, u8 n) { s32 i; for (i = 0; i < n; i++) arr[i].c->f2 = 0; }
