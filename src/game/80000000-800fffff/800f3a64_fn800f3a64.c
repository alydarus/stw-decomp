/* fn800f3a64 @ 800f3a64  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char *sda13_m74e0;
extern char D_80365d8c[];
void fn_800f501c(s32 a, s32 b);
s32 fn_800ffa40(char *a, s32 b, s32 c);
void fn_800f3a64(s32 a, s32 b) {
    char *q;
    fn_800f501c(a, b);
    q = *(char **)((char *)sda13_m74e0 + 0xa8);
    if (q != 0) {
        u8 x = *(u8 *)(q + 0x12c);
        fn_800ffa40(D_80365d8c + 6, (s16)(10 - x), (s16)(10 - (u8)b));
    }
}
