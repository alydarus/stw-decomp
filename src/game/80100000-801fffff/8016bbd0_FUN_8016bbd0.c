/* FUN_8016bbd0 @ 8016bbd0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_8016bbd0(char *arg0, char *arg1) {
    char *temp_r5;

    M2C_FIELD(arg0, char **, 4) = arg1;
    temp_r5 = M2C_FIELD(arg1, char **, 0x52C);
    M2C_FIELD(arg0, char **, 8) = temp_r5;
    M2C_FIELD(arg1, char **, 0x52C) = (char *) M2C_FIELD(arg0, char **, 0);
    if (temp_r5 != NULL) {
        M2C_FIELD(temp_r5, char **, 0x528) = (char *) M2C_FIELD(arg0, char **, 0);
    }
}
