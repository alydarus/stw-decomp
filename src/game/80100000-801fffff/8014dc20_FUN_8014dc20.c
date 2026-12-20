/* FUN_8014dc20 @ 8014dc20  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_8014e9a8(char *, u8);
M2C_UNK fn_8014ece8(char *);

void fn_8014dc20(char *arg0) {
    char *temp_r5;

    temp_r5 = M2C_FIELD(arg0, char **, 0x20);
    if ((s32) M2C_FIELD(temp_r5, s32 *, 0xC4) == 0x43) {
        fn_8014ece8(temp_r5 + 0x24C);
        return;
    }
    fn_8014e9a8(temp_r5 + 0x24C, M2C_FIELD(arg0, u8 *, 0x5C));
}
