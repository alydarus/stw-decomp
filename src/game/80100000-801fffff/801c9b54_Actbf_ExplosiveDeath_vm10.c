/* Actbf_ExplosiveDeath_vm10 @ 801c9b54  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK FUN_800abb38(char *, char *, char *);

void fn_801c9b54(char *arg0) {
    char *temp_r3;
    char *temp_r5;

    temp_r5 = M2C_FIELD(arg0, char **, 4);
    M2C_FIELD(temp_r5, f32 *, 0x198) = (f32) (0.0f);
    temp_r3 = temp_r5 + 0xE0;
    M2C_FIELD(temp_r5, s32 *, 0x194) = 0;
    FUN_800abb38(temp_r3, temp_r3, temp_r5);
}
