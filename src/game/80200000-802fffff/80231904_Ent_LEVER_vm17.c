/* Ent_LIGHTSOURCE_vm9 @ 80231904  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8035A138[];
M2C_UNK fn_800658d0(M2C_UNK, u16);
u8 fn_80066434();

void fn_80231904(char *arg0) {
    if (fn_80066434() != 0) {
        fn_800658d0(((s32)D_8035A138), M2C_FIELD(arg0, u16 *, 0x48));
    }
}
