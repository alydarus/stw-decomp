/* Environment_free_cells @ 800710b0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void Environment_free_collision_planes(char *);
void GridElement_free(char *);
void Environment_free_cells(char *p) { u32 i, j; Environment_free_collision_planes(p); for (i = 0; i < 0x28; i++) for (j = 0; j < 0x28; j++) GridElement_free(p + i * 0x2a80 + j * 0x110); }
