/* Ent_TYPE_54_vm4 @ 801d3398  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m6878;
u8 fn_80066434(char *);
M2C_UNK fn_80066840(char *);
M2C_UNK fn_801cf754();

void fn_801d3398(char *arg0) {
    fn_801cf754();
    M2C_FIELD(arg0, s16 *, 0x44) = (s16) sda13_m6878;
    if (fn_80066434(arg0) != 0) {
        fn_80066840(arg0);
    }
}
