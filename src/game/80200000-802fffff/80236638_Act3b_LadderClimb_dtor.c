/* Act3b_LadderClimb_dtor @ 80236638  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8033D0EC[];
s32 __dt__8ActivityFv(void *, s32);
s32 Character_ShowWeapon(void *);
void Act3b_LadderClimb_LetGo(void *);
s32 Act3b_LadderClimb_ApplyClipHeight(void *, s32);
u8 Act3b_LadderClimb_IsGettingOff(void *);
char *Act3b_LadderClimb_dtor(char *arg0) {
    char *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0xC) = ((s32)D_8033D0EC);
        Act3b_LadderClimb_LetGo(arg0);
        if ((((u8) M2C_FIELD(arg0, u8 *, 0x3C) >> 7U) & 1) && (Act3b_LadderClimb_IsGettingOff(arg0) != 0)) {
            Act3b_LadderClimb_ApplyClipHeight(arg0, 0);
        }
        temp_r3 = M2C_FIELD(arg0, char **, 4);
        if ((s32) M2C_FIELD(temp_r3, s32 *, 0xC4) == 0) {
            Character_ShowWeapon(temp_r3);
        }
        __dt__8ActivityFv(arg0, 0);
    }
    return arg0;
}
