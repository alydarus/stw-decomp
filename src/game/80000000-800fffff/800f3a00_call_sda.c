/* call_sda @ 800f3a00  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char *sda13_m74e0;
extern char D_80365D8C[];
void fn_800f501c(char *);
void fn_800ffa40(char *, short, short);
void fn_800f3a00(char *p, u8 x) { char *q; fn_800f501c(p); q = *(char **)(sda13_m74e0 + 0xa8); if (q) fn_800ffa40(D_80365D8C + 6, 10 - x, 10 - *(u8 *)(q + 0x13c)); }
