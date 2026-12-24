/* Ent_UNKNOWN_184_Trigger @ 802339f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_80066900(char *);
u8 FUN_800669d8(char *);

void fn_802339f8(char *arg0) {
    if (FUN_800669d8(arg0) != 0) {
        fn_80066900(arg0);
        if ((u8) M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
            M2C_FIELD(arg0, f32 *, 0x38) = (f32) (-1.0f);
        }
    }
}
