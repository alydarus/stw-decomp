/* FUN_801777c4 @ 801777c4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_801777c4(char *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        M2C_FIELD(M2C_FIELD(arg0, char **, 0x18), s8 *, 8) = 1;
        M2C_FIELD(M2C_FIELD(arg0, char **, 0x1C), s8 *, 8) = 1;
        return;
    case 1:
        M2C_FIELD(M2C_FIELD(arg0, char **, 0x18), s8 *, 8) = 0;
        M2C_FIELD(M2C_FIELD(arg0, char **, 0x1C), s8 *, 8) = 0;
        return;
    case 2:
        M2C_FIELD(M2C_FIELD(arg0, char **, 0x18), s8 *, 8) = 1;
        M2C_FIELD(M2C_FIELD(arg0, char **, 0x1C), s8 *, 8) = 0;
        return;
    case 3:
        M2C_FIELD(M2C_FIELD(arg0, char **, 0x18), s8 *, 8) = 0;
        M2C_FIELD(M2C_FIELD(arg0, char **, 0x1C), s8 *, 8) = 1;
        return;
    }
}
