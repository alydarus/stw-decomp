/* Save__16Ent_MULTIMANAGERFPUcPi @ 80174cec  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
extern s32 sda13_m7010;
s8 Entity_is_self_enabled(char *);

s8 *Save__16Ent_MULTIMANAGERFPUcPi(char *arg0, s8 *arg1, s32 *arg2) {
    s32 temp_r4;
    s8 *var_r31;

    var_r31 = arg1;
    if ((s32) sda13_m7010 == 3) {
        temp_r4 = *arg2;
        *arg2 = temp_r4 - 1;
        *var_r31 = Entity_is_self_enabled(arg0);
        var_r31 += 1;
    }
    return var_r31;
}
