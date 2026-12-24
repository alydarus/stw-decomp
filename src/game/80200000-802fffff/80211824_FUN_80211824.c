/* FUN_80211824 @ 80211824 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) empty counted loop */
#include "match/ctx.h"
typedef struct S80211824 {
    char p0[0x4];
    s32 x4;
    u32 x8;
    u32 xc;
} S80211824;
extern char __dt__13Elem_802121a0Fv[];
s32 fn_80268d78(s32);
s32 __destroy_new_array(s32, s32);
void fn_80211824(S80211824 *arg0) {
    int i;
    int n = arg0->x4;
    for (i = 0; i < n; i++) {
    }
    arg0->x4 = 0;
    if (arg0->x8 != 0U) {
        __destroy_new_array(arg0->x8, (s32)__dt__13Elem_802121a0Fv);
        arg0->x8 = 0U;
    }
    if (arg0->xc != 0U) {
        fn_80268d78(arg0->xc);
        arg0->xc = 0U;
    }
}
