/* fn800fd0a8 @ 800fd0a8  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_800fd0a8(char *p) {
    while (*(u32 *)(p + 0x10) != 0) {
        *(s32 *)(p + 0x10) = *(s32 *)(p + 0x10) - 1;
    }
    if (*(char **)(p + 4) != 0) fn_800fd0a8(*(char **)(p + 4));
}
