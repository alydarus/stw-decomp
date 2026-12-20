/* fn802850a4 @ 802850a4  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
s32 fn_802850a4(char *p) {
    s8 i;
    for (i = 0; i < 10; i++) {
        if (*(u8 *)(p + i * 0x70 + 0x74) == 0) return 1;
    }
    return 0;
}
