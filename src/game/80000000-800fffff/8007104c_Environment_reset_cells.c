/* Environment_reset_cells @ 8007104c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_8006cb8c(char *);
void Environment_reset_cells(char *p) { u32 i, j; for (i = 0; i < 0x28; i++) for (j = 0; j < 0x28; j++) fn_8006cb8c(p + i * 0x2a80 + j * 0x110); }
