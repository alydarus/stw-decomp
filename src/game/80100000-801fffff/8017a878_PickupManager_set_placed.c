/* PickupManager_set_placed @ 8017a878  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
typedef struct WordArr20 { u8 x0[0x20]; void **words; } WordArr20;
void PickupManager_set_placed(WordArr20 *p, s32 i, void *v) { p->words[i] = v; }
