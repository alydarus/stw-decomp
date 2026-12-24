/* FUN_8027db98 @ 8027db98  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8027db98 {
    char p0[0x8];
    void *x8;
    void *xc;
    char x10[0x3c];
    void *x4c;
} S8027db98;
extern char fn_8027e600[];
s32 fn_80268d78(void *);
s32 __destroy_new_array(void *, void *);
M2C_UNK SpriteStore_Free(char *);

void fn_8027db98(S8027db98 *arg0) {
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;

    temp_r3 = arg0->x8;
    if (temp_r3 != 0U) {
        __destroy_new_array(temp_r3, (fn_8027e600));
        arg0->x8 = 0U;
    }
    temp_r3_2 = arg0->xc;
    if (temp_r3_2 != 0U) {
        fn_80268d78(temp_r3_2);
        arg0->xc = 0U;
    }
    temp_r3_3 = arg0->x4c;
    if (temp_r3_3 != 0U) {
        fn_80268d78(temp_r3_3);
        arg0->x4c = 0U;
    }
    SpriteStore_Free(arg0->x10);
}
