/* FUN_80206ca4 @ 80206ca4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_803D5988[];
extern char D_803C76EC[];
M2C_UNK Projectiles_Reset(M2C_UNK);
M2C_UNK EffectSet_stop_first(M2C_UNK);
M2C_UNK fn_80206254(char *);

void fn_80206ca4(char *arg0) {
    char *temp_r3;

    temp_r3 = M2C_FIELD(arg0, char **, 0x20);
    if (((u8) M2C_FIELD(temp_r3, u8 *, 0x238) == 0) && (((u8) M2C_FIELD(temp_r3, u8 *, 0x233) >> 4U) & 1) && ((u8) M2C_FIELD(arg0, u8 *, 0x58) == 0)) {
        EffectSet_stop_first(((s32)D_803D5988));
        Projectiles_Reset(((s32)D_803C76EC));
        M2C_FIELD(arg0, u8 *, 0x58) = 1U;
    }
    fn_80206254(arg0);
}
