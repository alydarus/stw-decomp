/* Ent_TYPE_156_init @ 8018f648  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern f32 sda13_m7528;
extern char D_80359CE0[];
M2C_UNK fn_8018f6e8();

void fn_8018f648(char *arg0) {
    fn_8018f6e8(arg0 + 0x44);
    M2C_FIELD(arg0, s32 *, 0x100) = (s32) ((*(s32 *)(D_80359CE0 + 384)) + (M2C_FIELD(arg0, s32 *, 0x5C) * 0x54));
    M2C_FIELD(arg0, s32 *, 0x104) = (s32) ((*(s32 *)(D_80359CE0 + 384)) + (M2C_FIELD(arg0, s32 *, 0x60) * 0x54));
    M2C_FIELD(arg0, s32 *, 0x108) = (s32) ((*(s32 *)(D_80359CE0 + 384)) + (M2C_FIELD(arg0, s32 *, 0x64) * 0x54));
    M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, f32 *, 0x19C) = (f32) (sda13_m7528 * (((3.14159274f) * M2C_FIELD(arg0, f32 *, 0xBC)) / (180.0f)));
}
