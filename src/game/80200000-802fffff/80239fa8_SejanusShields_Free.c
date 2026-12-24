/* SejanusShields_Free @ 80239fa8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) empty counted loop: for(i=0;i<n;i++){} */
#include "match/ctx.h"
typedef struct S80239fa8 {
    char p0[0x4];
    s32 x4;
    void *x8;
    void *xc;
} S80239fa8;
extern char __dt__13SejanusShieldFv[];
s32 Memory_Free(void *);
s32 __destroy_new_array(void *, void *);
void SejanusShields_Free(S80239fa8 *arg0) {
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
        __destroy_new_array(temp_r3, (__dt__13SejanusShieldFv));
        arg0->x8 = 0U;
    }
    temp_r3_2 = arg0->xc;
    if (temp_r3_2 != 0U) {
        Memory_Free(temp_r3_2);
        arg0->xc = 0U;
    }
}
