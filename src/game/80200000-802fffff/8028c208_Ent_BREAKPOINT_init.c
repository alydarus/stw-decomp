/* Ent_BREAKPOINT_init @ 8028c208  EXACT with GC/2.7 -O4,s -str reuse,pool (variant pool) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
static const char *const pool_0 = "PIXEL_FORMAT_555 \000PIXEL_FORMAT_565 \000PIXEL_FORMAT_1555\000PIXEL_FORMAT_4444\000PIXEL_FORMAT_888 \000PIXEL_FORMAT_8888\000PIXEL_FORMAT_X888\000PIXEL_FORMAT_GREY\000PIXEL_FORMAT_DXT1\000PIXEL_FORMAT_DXT2\000PIXEL_FORMAT_DXT3\000PIXEL_FORMAT_DXT4\000PIXEL_FORMAT_DXT5\000PIXEL_FORMAT_COUNT\000COMPRESSED_PIXEL_FORMAT_DXT1\000COMPRESSED_PIXEL_FORMAT_DXT3\000COMPRESSED_PIXEL_FORMAT_DXT5\000COMPRESSED_PIXEL_FORMAT_COUNT\000<\000>\000=\000<=\000>=\000!=\000+\000-\000*\000/\000KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
extern u8 sda13_m6ffc;
extern char D_8033FC48[];

M2C_UNK fn_8015f5c4(char *, s32);
M2C_UNK fn_8018383c(s32, char *, M2C_UNK);
s32 fn_80268b30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void fn_8028c208(char *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, u8 arg6, s32 arg7, s32 arg_sp8, s32 arg_spC, s32 arg_sp10, s32 arg_sp14, s32 arg_sp18, s32 arg_sp1C, s32 arg_sp20, s32 arg_sp24, s32 arg_sp28) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    M2C_FIELD(arg0, s32 *, 0x28) = arg4;
    M2C_FIELD(arg0, u8 *, 0x34) = arg5;
    M2C_FIELD(arg0, u8 *, 0x32) = arg6;
    if ((u8) M2C_FIELD(arg0, u8 *, 0x32) != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = fn_80268b30(6, ((s32)D_8033FC48), ((s32)"GC_HW2_Release_Prefix.h"), 0x38, 4);
        if ((u8) M2C_FIELD(arg0, u8 *, 0x34) == 1) {
            sda13_m6ffc = (u8) (sda13_m6ffc + M2C_FIELD(arg0, u8 *, 0x32));
        }
    } else {
        if ((u8) M2C_FIELD(arg0, u8 *, 0x34) == 1) {
            sda13_m6ffc = (u8) (sda13_m6ffc + 1);
        }
        M2C_FIELD(arg0, u8 *, 0x32) = 0U;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = arg7;
    M2C_FIELD(arg0, s32 *, 0x40) = arg_sp8;
    M2C_FIELD(arg0, s32 *, 0x44) = arg_spC;
    M2C_FIELD(arg0, s32 *, 0x48) = arg_sp10;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg_sp14;
    M2C_FIELD(arg0, s32 *, 0x50) = arg_sp18;
    M2C_FIELD(arg0, s32 *, 0x54) = arg_sp1C;
    M2C_FIELD(arg0, s32 *, 0x58) = arg_sp20;
    M2C_FIELD(arg0, s32 *, 0x5C) = arg_sp24;
    M2C_FIELD(arg0, s32 *, 0x60) = arg_sp28;
    fn_8018383c(arg3, arg0 + 0x38, 0);
    fn_8015f5c4(arg0 + 0x38, arg3);
}
