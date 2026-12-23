/* FUN_80239fa8 @ 80239fa8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) empty counted loop: for(i=0;i<n;i++){} */
#include "match/ctx.h"
typedef struct S80239fa8 {
    char p0[0x4];
    s32 x4;
    u32 x8;
    u32 xc;
} S80239fa8;
extern char __dt__10E_8023bd68Fv[];
s32 fn_80268d78(s32);
s32 __destroy_new_array(s32, s32);
void fn_80239fa8(S80239fa8 *arg0) {
    u32 temp_r3;
    u32 temp_r3_2;

    {
        s32 n_ = arg0->x4;
        s32 i_;
        for (i_ = 0; i_ < n_; i_++) {
        }
    }
    arg0->x4 = 0;
    temp_r3 = arg0->x8;
    if (temp_r3 != 0U) {
        __destroy_new_array((s32) temp_r3, ((s32)__dt__10E_8023bd68Fv));
        arg0->x8 = 0U;
    }
    temp_r3_2 = arg0->xc;
    if (temp_r3_2 != 0U) {
        fn_80268d78((s32) temp_r3_2);
        arg0->xc = 0U;
    }
}
