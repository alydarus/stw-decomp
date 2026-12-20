/* fn80206034 @ 80206034  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern s16 sda13_m6640;
extern s16 sda13_m663c;
extern char D_803d843c[];
extern char D_803d8430[];
extern char D_80205d9c[];
void fn_802c2f24(char *a, char *b, char *c);
void fn_80206034(void) {
    sda13_m6640 = 0x7fff;
    sda13_m663c = 0x4000;
    *(s32 *)(D_803d843c + 8) = 0;
    *(s32 *)(D_803d843c + 0xc) = 0;
    *(u8 *)(D_803d843c + 0) = 0;
    *(u8 *)(D_803d843c + 1) = 0;
    fn_802c2f24(D_803d843c, D_80205d9c, D_803d8430);
}
