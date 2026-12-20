/* FUN_801c1e24 @ 801c1e24  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B */
#include "match/ctx.h"
void fn_801c1e24(char *arg0, const char *arg1) {
    char *temp_r6;

    temp_r6 = M2C_FIELD(arg1, char **, 0);
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) M2C_FIELD(arg1, u16 *, 0xC);
    M2C_FIELD(arg0, u16 *, 0xE) = (u16) M2C_FIELD(arg1, u16 *, 0xE);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg1, f32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg1, f32 *, 0x28);
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) M2C_FIELD(arg1, u8 *, 0x2C);
    M2C_FIELD(arg0, u8 *, 0x2D) = (u8) M2C_FIELD(arg1, u8 *, 0x2D);
    M2C_FIELD(arg0, u8 *, 0x2E) = (u8) M2C_FIELD(arg1, u8 *, 0x2E);
    M2C_FIELD(arg0, u8 *, 0x2F) = (u8) M2C_FIELD(arg1, u8 *, 0x2F);
    M2C_FIELD(arg0, u8 *, 0x30) = (u8) M2C_FIELD(arg1, u8 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg1, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg1, s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 0x3C);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 0x40);
    M2C_FIELD(arg0, char **, 0) = temp_r6;
    if (temp_r6 != NULL) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r6, u16 *, 6);
    }
}
