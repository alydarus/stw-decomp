/* FUN_8026498c @ 8026498c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8026498c {
    u32 x0;
    char x4[0x7c];
    s16 x80;
    s16 x82;
} S8026498c;
s32 fn_80297d50();
M2C_UNK fn_80297d78(s32);
M2C_UNK fn_8029c75c(char *);
M2C_UNK fn_802a8338(u32);

void fn_8026498c(S8026498c *arg0) {
    s32 temp_r31;

    arg0->x82 = 0;
    arg0->x80 = 0;
    temp_r31 = fn_80297d50();
    if ((u32) arg0->x0 != 0U) {
        fn_8029c75c(arg0->x4);
        fn_802a8338(arg0->x0);
        arg0->x0 = 0U;
    }
    fn_80297d78(temp_r31);
}
