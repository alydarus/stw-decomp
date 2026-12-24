/* ScoreCounters_ctor @ 8005718c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char ComboEntry_ctor[];
extern char ComboEntry_dtor[];
extern char ScoreGrade_ctor[];
extern char ScoreGrade_dtor[];
M2C_UNK ScoreCounters_SetDefaults(void *);
void __construct_array(void *, void *, void *, M2C_UNK, M2C_UNK);

void *ScoreCounters_ctor(char *arg0) {
    __construct_array(arg0 + 4, (ComboEntry_ctor), (ComboEntry_dtor), 0x18, 0xF);
    __construct_array(arg0 + 0x170, (ScoreGrade_ctor), (ScoreGrade_dtor), 0x14, 4);
    ScoreCounters_SetDefaults(arg0);
    return arg0;
}
