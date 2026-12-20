/* FUN_80211824 @ 80211824 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) empty counted loop */
#include "match/ctx.h"
extern char D_80212138[];
s32 fn_80268d78(s32);
s32 fn_802c2f6c(s32, s32);
void fn_80211824(char *arg0) {
    int i;
    int n = *(s32 *)(arg0 + 4);
    for (i = 0; i < n; i++) {
    }
    *(s32 *)(arg0 + 4) = 0;
    if (*(u32 *)(arg0 + 8) != 0U) {
        fn_802c2f6c(*(u32 *)(arg0 + 8), (s32)D_80212138);
        *(u32 *)(arg0 + 8) = 0U;
    }
    if (*(u32 *)(arg0 + 0xC) != 0U) {
        fn_80268d78(*(u32 *)(arg0 + 0xC));
        *(u32 *)(arg0 + 0xC) = 0U;
    }
}
