/* FUN_8016bbf8 @ 8016bbf8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_8016bbf8(char **arg0, char *arg1) {
    char *temp_r5;
    char *temp_r6;

    temp_r5 = M2C_FIELD(arg1, char **, 0x528);
    temp_r6 = M2C_FIELD(arg1, char **, 0x52C);
    if ((temp_r5 == NULL) && (temp_r6 == NULL)) {
        *M2C_FIELD(*arg0, char ***, 0x520) = NULL;
    } else if (temp_r5 == NULL) {
        M2C_FIELD(temp_r6, char **, 0x528) = NULL;
        *M2C_FIELD(*arg0, char ***, 0x520) = temp_r6;
    } else if (temp_r6 == NULL) {
        M2C_FIELD(temp_r5, char **, 0x52C) = NULL;
    } else {
        M2C_FIELD(temp_r5, char **, 0x52C) = temp_r6;
        M2C_FIELD(temp_r6, char **, 0x528) = temp_r5;
    }
    M2C_FIELD(arg1, char **, 0x528) = NULL;
    M2C_FIELD(arg1, char **, 0x52C) = NULL;
}
