/* 80290f08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DebugFont_DrawString */
#include "match/ctx.h"
/* Draws a text into the external frame buffer with the 8x8 debug font; only fn_80290ff8 (the printf in front of it)
   calls it. *x and *y are the column and the row in characters.
   sda13_m5ffc = frame buffer, sda_m5ff8 = width in pixels (set by 80290ff0 and 80290fe4), 2 bytes per pixel.
   A font pixel is 2 by 2 screen pixels, of which the left one is set in both lines.
   The font has 8 words per character, one per line, 4 bits per pixel, starting at the space character.
   A separate pointer walks over the text, as in the loop of 802910a4 in this file. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 sda_m5ff8;
extern u8 *sda13_m5ffc;
extern void *D_803407c0[][8];
void DebugFont_DrawString(short *x, short *y, char *s) {
    u8 *dst;
    char *p;
    u16 charRow = sda_m5ff8 * 32;  /* bytes of a row of characters, 16 lines */
    u16 twoLines = sda_m5ff8 * 4;
    u16 line = twoLines / 2;
    dst = sda13_m5ffc + charRow * *y + *x * 32;
    for (p = s; *p != 0; p++) {
        u8 *d = dst;
        u32 *glyph = D_803407c0[(u8)*p - ' '];
        u16 j;
        for (j = 0; j < 8; j++) {
            short k;
            for (k = 7; k >= 0; k--) {
                if ((*glyph >> (k * 4)) & 1) {
                    d[0] = 0xff;
                    d[1] = 0xff;
                    d[line + 0] = 0xff;
                    d[line + 1] = 0xff;
                }
                d += 4;
            }
            d -= 32;
            glyph++;
            d += twoLines;
        }
        dst += 32;
    }
}
