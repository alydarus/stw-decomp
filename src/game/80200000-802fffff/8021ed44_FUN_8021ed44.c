/* FUN_8021ed44 @ 8021ed44 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) empty counted loop: for(i=0;i<n;i++){} */
#include "match/ctx.h"
extern char D_8021F530[];
s32 fn_80268d78(s32);
s32 fn_802c2f6c(s32, s32);
void fn_8021ed44(char *arg0) {
    u32 temp_r3;
    u32 temp_r3_2;

    {
        s32 n_ = M2C_FIELD(arg0, s32 *, 4);
        s32 i_;
        for (i_ = 0; i_ < n_; i_++) {
        }
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_r3 = M2C_FIELD(arg0, u32 *, 8);
    if (temp_r3 != 0U) {
        fn_802c2f6c((s32) temp_r3, ((s32)D_8021F530));
        M2C_FIELD(arg0, u32 *, 8) = 0U;
    }
    temp_r3_2 = M2C_FIELD(arg0, u32 *, 0xC);
    if (temp_r3_2 != 0U) {
        fn_80268d78((s32) temp_r3_2);
        M2C_FIELD(arg0, u32 *, 0xC) = 0U;
    }
}
