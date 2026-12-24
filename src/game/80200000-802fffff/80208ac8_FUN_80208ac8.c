/* FUN_80208ac8 @ 80208ac8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80208ac8 {
    char p0[0x8];
    u32 x8;
    u32 xc;
    char x10[0x58];
    u32 x68;
} S80208ac8;
extern char fn_8020a034[];
s32 fn_80268d78(s32);
s32 __destroy_new_array(M2C_UNK, s32);
M2C_UNK SpriteStore_Free(char *);

void fn_80208ac8(S80208ac8 *arg0) {
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;

    temp_r3 = arg0->x8;
    if (temp_r3 != 0U) {
        __destroy_new_array((s32) temp_r3, ((s32)fn_8020a034));
        arg0->x8 = 0U;
    }
    temp_r3_2 = arg0->xc;
    if (temp_r3_2 != 0U) {
        fn_80268d78((s32) temp_r3_2);
        arg0->xc = 0U;
    }
    temp_r3_3 = arg0->x68;
    if (temp_r3_3 != 0U) {
        fn_80268d78((s32) temp_r3_3);
        arg0->x68 = 0U;
    }
    SpriteStore_Free(arg0->x10);
}
