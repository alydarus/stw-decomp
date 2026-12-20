/* FUN_80211f30 @ 80211f30 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) if(x) not x!=0.0f */
#include "match/ctx.h"
s32 fn_80211b40(s32, s32);
s32 fn_80211f30(char *arg0, s32 arg1, f32 farg0) {
    s32 temp_r4;
    s32 temp_r5;

    if (farg0) {
        temp_r5 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r5 < (s32) M2C_FIELD(arg0, s32 *, 0)) {
            fn_80211b40((*(s32 *)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r5 * 4)))), arg1);
            temp_r4 = M2C_FIELD(arg0, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r4 + 1);
            return M2C_FIELD((*(char **)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r4 * 4)))), s32 *, 0x10);
        }
    }
    return -1;
}
