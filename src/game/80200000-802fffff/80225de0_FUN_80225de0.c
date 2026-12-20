/* FUN_80225de0 @ 80225de0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) base + i*S + off left-assoc */
#include "match/ctx.h"
extern char D_80339B84[];
void fn_80225de0(char *arg0) {
    f32 temp_f0;
    char *temp_r8;

    temp_r8 = M2C_FIELD(arg0, char **, 0x3C);
    M2C_FIELD(arg0, s16 *, 0x14) = (s16) ((u32) (*(u32 *)(((char *)M2C_FIELD(temp_r8, s32 *, 0) + M2C_FIELD(temp_r8, u16 *, 6) * 0x10 + 0xC))) >> 0x10U);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 2;
    temp_f0 = (*(f32 *)(((M2C_FIELD(arg0, s32 *, 0x10) * 4) + ((s32)D_80339B84))));
    M2C_FIELD(arg0, f32 *, 0x1C) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x18) = temp_f0;
    M2C_FIELD(arg0, s8 *, 0) = 1;
}
