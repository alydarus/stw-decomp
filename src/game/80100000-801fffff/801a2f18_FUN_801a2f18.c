/* FUN_801a2f18 @ 801a2f18  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_801A2FA8[];
extern char D_801A2F6C[];
M2C_UNK fn_802c3060();

char *fn_801a2f18(char *arg0) {
    fn_802c3060(arg0 + 0x8C, ((s32)D_801A2FA8), ((s32)D_801A2F6C), 1, 0x40);
    M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
    return arg0;
}
