/* Ent_LIGHTSOURCE_vm4 @ 80231808  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8035A138[];
M2C_UNK fn_800658ac(M2C_UNK, u16);
M2C_UNK fn_800658d0(M2C_UNK, u16);
u8 fn_80066434();

void fn_80231808(char *arg0) {
    if (fn_80066434() != 0) {
        fn_800658d0(((s32)D_8035A138), M2C_FIELD(arg0, u16 *, 0x48));
        return;
    }
    fn_800658ac(((s32)D_8035A138), M2C_FIELD(arg0, u16 *, 0x48));
}
