/* fn800fcf44 @ 800fcf44  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_800fcf44(char *p) {
    while (*(u32 *)(p + 0x10) != 0) {
        *(s32 *)(p + 0x10) = *(s32 *)(p + 0x10) - 1;
    }
    if (*(char **)(p + 4) != 0) fn_800fcf44(*(char **)(p + 4));
}
