/* fn8017eb30 @ 8017eb30  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern s32 sda13_m6630;
s32 fn_80206120(char *a, s32 b);
s32 fn_8017eb30(char *p) {
    s32 r = fn_80206120((char *)&sda13_m6630, *(u8 *)(p + 0x10) - 1);
    char *n = *(char **)(p + 4);
    s32 i = 0;
    while (n != 0) {
        if (i == r) return *(s32 *)n;
        n = *(char **)(n + 8);
        i++;
    }
    return 0;
}
