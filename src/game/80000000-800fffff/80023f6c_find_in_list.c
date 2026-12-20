/* find_in_list @ 80023f6c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
int fn_80023f6c(char *p, u32 key) { int i; for (i = 0; i < *(u8 *)(p + 0x14); i++) { u32 v = *(u32 *)(p + i * 4); if (v == key) return 1; } return 0; }
