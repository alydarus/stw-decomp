/* EntLoad_TYPE_32_helper1 @ 8022d690  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
void fn_8022d690(char *arg0, const char *arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_CFIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_CFIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_CFIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_CFIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_CFIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_CFIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x28) = 2;
    M2C_FIELD(arg0, s32 *, 0x2C) = 2;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x50);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg0, s32 *, 0x58);
}
