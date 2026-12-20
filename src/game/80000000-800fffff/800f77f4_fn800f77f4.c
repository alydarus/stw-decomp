/* fn800f77f4 @ 800f77f4  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_800f6ca4(char *p, s32 n);
void fn_800f77f4(char *p) {
    while (*(u32 *)(p + 0x10)) {
        *(u32 *)(p + 0x10) -= 1;
        fn_800f6ca4(*(char **)p + *(u32 *)(p + 0x10) * 0x18, -1);
    }
    if (*(char **)(p + 4)) {
        fn_800f77f4(*(char **)(p + 4));
    }
}
