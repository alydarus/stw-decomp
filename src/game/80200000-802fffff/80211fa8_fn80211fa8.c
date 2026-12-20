/* fn80211fa8 @ 80211fa8  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80359ce0[];
char *fn_80062af0(char *p, s32 n);
void fn_80211fa8(char *p, s32 v) {
    char *r;
    *(s32 *)(p + 0x10) = v;
    r = fn_80062af0(D_80359ce0 + 0x18, 0x40);
    *(u32 *)(p + 0x20) = *(u32 *)r;
    *(u32 *)(p + 0x24) = *(u32 *)(r + 4);
    *(u8 *)(p + 0x30) = 1;
}
