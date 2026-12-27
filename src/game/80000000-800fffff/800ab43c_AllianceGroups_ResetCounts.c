/* AllianceGroups_ResetCounts @ 800ab43c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern s16 D_80477de0;
void AllianceGroups_ResetCounts(char *p) { int i; int off = 0; for (i = 0; i < 0x16; i++) { *(s16 *)(p + off + 0x58) = D_80477de0; off += 2; } }
