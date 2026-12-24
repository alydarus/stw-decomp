/* ScoreCounters_ctor @ 8005718c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char ComboEntry_ctor[];
extern char ComboEntry_dtor[];
extern char fn_80059064[];
extern char ScoreGrade_dtor[];
M2C_UNK ScoreCounters_SetDefaults(s32);
void __construct_array(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 ScoreCounters_ctor(s32 arg0) {
    __construct_array(arg0 + 4, ((s32)ComboEntry_ctor), ((s32)ComboEntry_dtor), 0x18, 0xF);
    __construct_array(arg0 + 0x170, ((s32)fn_80059064), ((s32)ScoreGrade_dtor), 0x14, 4);
    ScoreCounters_SetDefaults(arg0);
    return arg0;
}
