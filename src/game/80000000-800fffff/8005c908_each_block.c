/* each_block @ 8005c908  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_8009f538(char *);
void fn_8005c908(char *p) { u32 i; for (i = 0; i < *(u32 *)(p + 0x10); i++) fn_8009f538(*(char **)(p + 8) + 0x310 + i * 0xea0); }
