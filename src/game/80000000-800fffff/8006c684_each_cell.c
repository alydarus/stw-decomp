/* each_cell @ 8006c684  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void HullSet_RegisterMovers(char *);
void fn_8006c684(char *p) { u32 i, j; for (i = 0; i < 0x28; i++) for (j = 0; j < 0x28; j++) HullSet_RegisterMovers(p + i * 0x2a80 + j * 0x110); }
