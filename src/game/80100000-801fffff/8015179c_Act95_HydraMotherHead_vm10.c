/* Act95_HydraMotherHead_vm10 @ 8015179c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_800abb38(char *, char *, char *);

void fn_8015179c(char *arg0) {
    char *temp_r3;
    char *temp_r5;

    temp_r5 = M2C_FIELD(arg0, char **, 4);
    M2C_FIELD(temp_r5, f32 *, 0x198) = (f32) (0.0f);
    temp_r3 = temp_r5 + 0xE0;
    M2C_FIELD(temp_r5, s32 *, 0x194) = 0;
    fn_800abb38(temp_r3, temp_r3, temp_r5);
}
