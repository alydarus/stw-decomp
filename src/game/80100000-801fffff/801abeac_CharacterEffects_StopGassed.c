/* CharacterEffects_StopGassed @ 801abeac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_8024a528(void *, void *);
M2C_UNK fn_8024a644(void *, s32);
s32 fn_8024a6f4(void *, void *);

void CharacterEffects_StopGassed(char *arg0, void *arg1) {
    if (fn_8024a528(arg0 + 0xC0, arg1) != 0) {
        fn_8024a644(arg0 + 0xC0, fn_8024a6f4(arg0 + 0xC0, arg1));
    }
}
