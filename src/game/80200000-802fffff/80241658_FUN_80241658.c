/* FUN_80241658 @ 80241658 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) && of two negated tests -> nested ifs */
#include "match/ctx.h"
extern char sda13_m6630;
extern f32 sda13_m7c20;
extern char D_80360434[];
s32 fn_80206120(s32, s32, u8);
void fn_80241658(char *arg0) {
    u8 temp_r5; u8 v;
    if (*(s32 *)(*(char **)(arg0 + 0x2C) + 0x254) == 0x1A) {
        u8 t = *(u8 *)(*(char **)(*(char **)(arg0 + 0x28) + 0xFC) + 0x24C);
        v = 1; if (!((t >> 5) & 1)) { if (!((t >> 6) & 1)) { v = 0; } } if (v == 0) return; }
    temp_r5 = *(u8 *)(arg0 + 0x12C);
    *(u8 *)(arg0 + 0x12C) = temp_r5 + 1;
    *(f32 *)(arg0 + 0x124) = (f32)(fn_80206120((s32)&sda13_m6630, 6, temp_r5) + 2);
    *(f32 *)(arg0 + 0x120) = sda13_m7c20 + *(f32 *)D_80360434;
    *(s32 *)(arg0 + 0x128) = 5;
}
