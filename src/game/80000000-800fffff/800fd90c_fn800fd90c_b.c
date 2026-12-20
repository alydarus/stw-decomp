/* fn800fd90c_b @ 800fd90c  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_800fd978(char *p, s32 n);
void fn_800fd90c(char *p) {
    while (*(u32 *)(p + 0x10)) {
        *(u32 *)(p + 0x10) -= 1;
        fn_800fd978(*(char **)p + *(u32 *)(p + 0x10) * 8, -1);
    }
    if (*(char **)(p + 4)) {
        fn_800fd90c(*(char **)(p + 4));
    }
}
