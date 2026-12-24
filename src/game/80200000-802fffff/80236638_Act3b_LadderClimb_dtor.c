/* Act3b_LadderClimb_dtor @ 80236638  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8033D0EC[];
s32 __dt__8ActivityFv(s32, s32);
s32 Character_ShowWeapon(s32);
void fn_80237278(s32);
s32 fn_80237780(s32, s32);
u8 fn_80239188(s32);
char *Act3b_LadderClimb_dtor(char *arg0) {
    char *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0xC) = ((s32)D_8033D0EC);
        fn_80237278((s32) arg0);
        if ((((u8) M2C_FIELD(arg0, u8 *, 0x3C) >> 7U) & 1) && (fn_80239188((s32) arg0) != 0)) {
            fn_80237780((s32) arg0, 0);
        }
        temp_r3 = M2C_FIELD(arg0, char **, 4);
        if ((s32) M2C_FIELD(temp_r3, s32 *, 0xC4) == 0) {
            Character_ShowWeapon((s32) temp_r3);
        }
        __dt__8ActivityFv((s32) arg0, 0);
    }
    return arg0;
}
