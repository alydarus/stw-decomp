/* FUN_8012bebc @ 8012bebc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_8012bebc(char *arg0, char *arg1, s32 arg2, f32 farg0) {
    char *temp_r6;
    char *temp_r7;

    temp_r7 = M2C_FIELD(arg0, char **, 0);
    if (temp_r7 != arg1) {
        if (temp_r7 != NULL) {
            M2C_FIELD(temp_r7, u8 *, 0x355) = (u8) (M2C_FIELD(temp_r7, u8 *, 0x355) - 1);
        }
        M2C_FIELD(arg0, char **, 0) = arg1;
        temp_r6 = M2C_FIELD(arg0, char **, 0);
        if (temp_r6 != NULL) {
            M2C_FIELD(temp_r6, u8 *, 0x355) = (u8) (M2C_FIELD(temp_r6, u8 *, 0x355) + 1);
        }
        M2C_FIELD(M2C_FIELD(arg0, char **, 4), s8 *, 0x5C8) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x15) = 1;
    M2C_FIELD(arg0, f32 *, 0xC) = farg0;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
}
