/* Ent_UNKNOWN_178_Trigger @ 801e92e0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m6800;
u8 fn_80066998();
M2C_UNK fn_801e8f80(s32, s32, s32);

void fn_801e92e0(char *arg0) {
    if (fn_80066998() != 0) {
        fn_801e8f80(sda13_m6800, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18));
    }
}
