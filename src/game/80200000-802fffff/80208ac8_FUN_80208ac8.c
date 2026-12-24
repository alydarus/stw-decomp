/* FUN_80208ac8 @ 80208ac8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80208ac8 {
    char p0[0x8];
    void *x8;
    void *xc;
    char x10[0x58];
    void *x68;
} S80208ac8;
extern char fn_8020a034[];
s32 fn_80268d78(void *);
s32 __destroy_new_array(void *, void *);
M2C_UNK SpriteStore_Free(char *);

void fn_80208ac8(S80208ac8 *arg0) {
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;

    temp_r3 = arg0->x8;
    if (temp_r3 != 0U) {
        __destroy_new_array(temp_r3, (fn_8020a034));
        arg0->x8 = 0U;
    }
    temp_r3_2 = arg0->xc;
    if (temp_r3_2 != 0U) {
        fn_80268d78(temp_r3_2);
        arg0->xc = 0U;
    }
    temp_r3_3 = arg0->x68;
    if (temp_r3_3 != 0U) {
        fn_80268d78(temp_r3_3);
        arg0->x68 = 0U;
    }
    SpriteStore_Free(arg0->x10);
}
