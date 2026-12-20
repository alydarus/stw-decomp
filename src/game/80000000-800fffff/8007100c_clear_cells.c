/* clear_cells @ 8007100c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_8007100c(char *p) { u32 i, j; for (i = 0; i < 0x28; i++) for (j = 0; j < 0x28; j++) *(int *)(p + i * 0x2a80 + j * 0x110 + 0x100) = 0; }
