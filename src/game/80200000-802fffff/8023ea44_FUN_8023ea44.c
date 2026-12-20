/* FUN_8023ea44 @ 8023ea44  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80385970[];
M2C_UNK fn_800054f4(s32, M2C_UNK, M2C_UNK, char *);

void fn_8023ea44(char *arg0) {
    char *temp_r6;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x20C) != 0) {
        temp_r6 = M2C_FIELD(arg0, char **, 0x22C);
        fn_800054f4(M2C_FIELD(temp_r6, s32 *, 4), ((s32)D_80385970), 0xC, temp_r6);
    }
}
