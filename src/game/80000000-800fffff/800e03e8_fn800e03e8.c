/* fn800e03e8 @ 800e03e8  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_800e086c(char *p);
void fn_800e03e8(char *p) {
    u32 i;
    for (i = 0; i < 17; i++) {
        fn_800e086c(p + i * 0x100);
    }
    *(u8 *)(p + 0x1100) = 0;
}
