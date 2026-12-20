/* fill_s16 @ 800ab43c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern s16 sda13_m7ea0;
void fn_800ab43c(char *p) { int i; int off = 0; for (i = 0; i < 0x16; i++) { *(s16 *)(p + off + 0x58) = sda13_m7ea0; off += 2; } }
