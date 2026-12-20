/* notify_all_lists @ 800a0af8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_8002a10c(char *, int);
void fn_800a0af8(char *p, int a) { int i; for (i = 0; i < 8; i++) { char *n = *(char **)(p + 0x64 + i * 0x14); for (; n != 0; n = *(char **)(n + 0x43c)) fn_8002a10c(*(char **)(n + 0x548), a); } }
