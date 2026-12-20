/* fn80234e00 @ 80234e00  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern s32 sda13_m6a54;
void fn_80194014(char *a, char *b, s32 c);
void fn_8018109c(char *a);
void fn_80234e00(char *p) {
    if (*(s32 *)(p + 0x30) != -1) {
        fn_80194014((char *)sda13_m6a54, p + 0x30, 1);
        *(s32 *)(p + 0x30) = -1;
    }
    if (*(char **)(p + 0x34) != 0) fn_8018109c(*(char **)(p + 0x34));
}
