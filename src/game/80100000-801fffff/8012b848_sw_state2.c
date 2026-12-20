/* sw_state2 @ 8012b848  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_800a1a74(char *, int, f32);
void fn_8012b848(char *p) { switch (*(u32 *)(p + 0xa4)) { case 0: case 3: case 4: case 5: case 7: case 9: case 10: case 11: return; case 8: break; case 1: case 2: case 6: *(int *)(p + 0xa8) = *(int *)(p + 0xa4); fn_800a1a74(*(char **)(p + 0x24) + 0x310, 1, 3.0f); *(int *)(p + 0xa4) = 9; *(f32 *)(p + 0x38) = 1.0f; break; } }
