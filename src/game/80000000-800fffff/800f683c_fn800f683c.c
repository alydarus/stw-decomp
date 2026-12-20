/* fn800f683c @ 800f683c  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80007fb4(char *p, s32 n);
void fn_800f683c(char *p) {
    while (*(u32 *)(p + 0x10)) {
        *(u32 *)(p + 0x10) -= 1;
        fn_80007fb4(*(char **)p + *(u32 *)(p + 0x10) * 4, -1);
    }
    if (*(char **)(p + 4)) {
        fn_800f683c(*(char **)(p + 4));
    }
}
