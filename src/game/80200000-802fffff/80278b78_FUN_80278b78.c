/* FUN_80278b78 @ 80278b78  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80278C24[];
extern char D_80278C20[];
extern char D_80278C1C[];
M2C_UNK __construct_array(char *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

char *fn_80278b78(char *arg0) {
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x15) = 0;
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
    M2C_FIELD(arg0, s8 *, 0x17) = 0;
    M2C_FIELD(arg0, s8 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x19) = 0;
    M2C_FIELD(arg0, s8 *, 0x1A) = 0;
    M2C_FIELD(arg0, s8 *, 0x1B) = 0;
    __construct_array(arg0 + 0x20, ((s32)D_80278C24), 0, 0x20, 2);
    __construct_array(arg0 + 0x60, ((s32)D_80278C20), 0, 0x20, 1);
    __construct_array(arg0 + 0x80, ((s32)D_80278C1C), 0, 0x20, 1);
    return arg0;
}
