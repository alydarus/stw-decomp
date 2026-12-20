/* Ent_TYPE_102_init @ 80228514  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
void fn_80228514(char *arg0, const char *arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_CFIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_CFIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_CFIELD(arg1, s32 *, 8);
}
