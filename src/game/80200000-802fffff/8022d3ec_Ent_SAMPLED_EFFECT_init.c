/* Ent_SAMPLED_EFFECT_init @ 8022d3ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_80061198(char *);

void fn_8022d3ec(char *arg0, char *arg1, s32 arg2, s8 arg3) {
    M2C_FIELD(arg0, char **, 0x14) = arg1;
    fn_80061198(M2C_FIELD(arg0, char **, 0x14));
    M2C_FIELD(M2C_FIELD(arg0, char **, 0x14), s8 *, 0x66) = arg3;
    M2C_FIELD(M2C_FIELD(arg0, char **, 0x14), s32 *, 0x58) = arg2;
}
