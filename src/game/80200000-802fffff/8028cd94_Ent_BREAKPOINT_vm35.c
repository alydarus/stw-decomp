/* Ent_TYPE_66_vm35 @ 8028cd94  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80066724(s32, u8);
char *fn_8028cd94(char *arg0, char *arg1) {
    M2C_FIELD(arg0, u8 *, 0x30) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0x33) = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg0, s8 *, 0x35) = 0;
    fn_80066724((s32) arg0, (u8) (M2C_FIELD(arg1, u8 *, 2) != 0));
    M2C_FIELD(arg0, s8 *, 0x35) = 1;
    return arg1 + 3;
}
