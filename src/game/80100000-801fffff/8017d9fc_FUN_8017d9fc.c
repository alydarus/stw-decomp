/* FUN_8017d9fc @ 8017d9fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8032E05C[];
extern char D_80316CD0[];
extern char D_80316CC4[];
extern char D_80316CF0[];
M2C_UNK fn_80268d78(char *);

char *fn_8017d9fc(char *arg0, s16 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0) = ((s32)D_8032E05C);
        if ((arg0 + 0x5C) != 0) {
            M2C_FIELD(arg0, s32 *, 0x64) = ((s32)D_80316CD0);
            if ((arg0 + 0x5C) != NULL) {
                M2C_FIELD(arg0, s32 *, 0x64) = ((s32)D_80316CC4);
            }
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, s32 *, 0) = ((s32)D_80316CF0);
            M2C_FIELD(arg0, s32 *, 8) = 0;
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
