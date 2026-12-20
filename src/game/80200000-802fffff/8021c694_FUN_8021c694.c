/* FUN_8021c694 @ 8021c694  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
extern s32 sda13_m6a54;
s32 fn_80197934(s32, s32, s32);
s32 fn_80197a30(s32, s32, s32);
void fn_8021c694(char *arg0, const char *arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_CFIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_CFIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_CFIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_CFIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (0.0f);
    if (arg2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = fn_80197934(sda13_m6a54, (s32) arg1, arg3);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = fn_80197a30(sda13_m6a54, (s32) arg1, arg3);
}
