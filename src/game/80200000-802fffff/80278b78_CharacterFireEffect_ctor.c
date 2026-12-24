/* CharacterFireEffect_ctor @ 80278b78  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char fn_80278c24[];
extern char fn_80278c20[];
extern char fn_80278c1c[];
void __construct_array(char *, void *, void *, M2C_UNK, M2C_UNK);

char *CharacterFireEffect_ctor(char *arg0) {
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x15) = 0;
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
    M2C_FIELD(arg0, s8 *, 0x17) = 0;
    M2C_FIELD(arg0, s8 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x19) = 0;
    M2C_FIELD(arg0, s8 *, 0x1A) = 0;
    M2C_FIELD(arg0, s8 *, 0x1B) = 0;
    __construct_array(arg0 + 0x20, (fn_80278c24), 0, 0x20, 2);
    __construct_array(arg0 + 0x60, (fn_80278c20), 0, 0x20, 1);
    __construct_array(arg0 + 0x80, (fn_80278c1c), 0, 0x20, 1);
    return arg0;
}
