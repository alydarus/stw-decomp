/* FUN_8027339c @ 8027339c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8027339c {
    u32 x0;
    char x4[0x4];
    s32 x8;
} S8027339c;
s32 fn_80268d78(s32);
M2C_UNK Release__6HandleFv(char *);

void g__15Buffer_80273660Fv(S8027339c *arg0) {
    u32 temp_r3;

    arg0->x8 = 0;
    temp_r3 = arg0->x0;
    if (temp_r3 != 0U) {
        fn_80268d78((s32) temp_r3);
        arg0->x0 = 0U;
    }
    Release__6HandleFv(arg0->x4);
}
