/* MinotaurSpecial_CheckChargeEnded @ 80241658 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) && of two negated tests -> nested ifs */
#include "match/ctx.h"
extern char sda13_m6630;
extern f32 sda13_m7c20;
extern char D_80360434[];
typedef struct S80241658 {
    char p0[0x28];
    char *x28;
    char *x2c;
    char p30[0xf0];
    f32  x120;
    f32  x124;
    s32  x128;
    u8  x12c;
} S80241658;
s32 Rng_int(void *, s32);
void MinotaurSpecial_CheckChargeEnded(S80241658 *arg0) {
    u8 temp_r5; u8 v;
    if (*(s32 *)(arg0->x2c + 0x254) == 0x1A) {
        u8 t = *(u8 *)(*(char **)(arg0->x28 + 0xFC) + 0x24C);
        v = 1; if (!((t >> 5) & 1)) { if (!((t >> 6) & 1)) { v = 0; } } if (v == 0) return; }
    temp_r5 = arg0->x12c;
    arg0->x12c = temp_r5 + 1;
    arg0->x124 = (f32)(Rng_int(&sda13_m6630, 6) + 2);
    arg0->x120 = sda13_m7c20 + *(f32 *)D_80360434;
    arg0->x128 = 5;
}
