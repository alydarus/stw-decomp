/* FUN_80169808 @ 80169808  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_80169808(char *arg0, f32 farg0) {
    M2C_FIELD(arg0, s8 *, 0x39) = 1;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) (farg0 / (farg0 + M2C_FIELD(arg0, f32 *, 4)));
}
