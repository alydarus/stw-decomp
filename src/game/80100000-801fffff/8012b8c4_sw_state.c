/* sw_state @ 8012b8c4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_8012b8c4(char *p) { switch (*(u32 *)(p + 0xa4)) { case 0: case 3: case 7: case 9: case 10: case 11: return; case 8: break; case 1: case 2: case 4: case 5: case 6: { int s = *(int *)(p + 0xa4); *(int *)(p + 0xa8) = s; *(int *)(p + 0xa4) = 11; break; } } }
