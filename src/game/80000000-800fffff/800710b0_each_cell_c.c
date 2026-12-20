/* each_cell_c @ 800710b0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_8007190c(char *);
void fn_8006cba0(char *);
void fn_800710b0(char *p) { u32 i, j; fn_8007190c(p); for (i = 0; i < 0x28; i++) for (j = 0; j < 0x28; j++) fn_8006cba0(p + i * 0x2a80 + j * 0x110); }
