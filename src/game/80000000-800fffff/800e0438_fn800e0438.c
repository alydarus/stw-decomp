/* fn800e0438 @ 800e0438  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_800e08d4(char *p);
void fn_800e0438(char *p) {
    u32 i;
    for (i = 0; i < 17; i++) {
        fn_800e08d4(p + i * 0x100);
    }
    *(u8 *)(p + 0x1100) = 0;
}
