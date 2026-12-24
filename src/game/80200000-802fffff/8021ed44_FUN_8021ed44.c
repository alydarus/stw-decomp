/* FUN_8021ed44 @ 8021ed44 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) empty counted loop: for(i=0;i<n;i++){} */
#include "match/ctx.h"
typedef struct S8021ed44 {
    char p0[0x4];
    s32 x4;
    void *x8;
    void *xc;
} S8021ed44;
extern char fn_8021f530[];
s32 fn_80268d78(void *);
s32 __destroy_new_array(void *, void *);
void fn_8021ed44(S8021ed44 *arg0) {
    void *temp_r3;
    void *temp_r3_2;

    {
        s32 n_ = arg0->x4;
        s32 i_;
        for (i_ = 0; i_ < n_; i_++) {
        }
    }
    arg0->x4 = 0;
    temp_r3 = arg0->x8;
    if (temp_r3 != 0U) {
        __destroy_new_array(temp_r3, (fn_8021f530));
        arg0->x8 = 0U;
    }
    temp_r3_2 = arg0->xc;
    if (temp_r3_2 != 0U) {
        fn_80268d78(temp_r3_2);
        arg0->xc = 0U;
    }
}
