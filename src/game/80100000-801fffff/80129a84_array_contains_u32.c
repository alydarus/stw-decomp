/* array_contains_u32 @ 80129a84  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
s32 fn_80129a84(char *p, u32 v) {
    u32 i;
    u32 n = *(u32 *)(p + 0x94);
    for (i = 0; i < n; i++) {
        if (v == ((u32 *)*(char **)(p + 0x90))[i]) return 1;
    }
    return 0;
}
