/* Speech_tick_cooldown @ 801cf374  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8035B330[];
extern s32 sda13_m68a8;
int cnt__10StringListCFv(void *);
void Speech_tick_cooldown(void) { sda13_m68a8 = sda13_m68a8 != 0 ? sda13_m68a8 - 1 : 0; }
