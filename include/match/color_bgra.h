/* color_bgra.h - the 4-byte colour of the menu code, bytes in D3DCOLOR order (b, g, r, a).
 * Evidence: 80101270 is built as (r, g, b) and stores them at +2, +1, +0 with alpha 0xff at +3; 80100764 calls it
 * with (0,255,0), (255,0,0), (0,0,255), (255,255,0) - green, red, blue, yellow; 801011dc stores the same three
 * bytes without the alpha. 80101158 / 801011ec pack the three bytes into a 16-bit 5:5:5:1 word. */
#ifndef MATCH_COLOR_BGRA_H
#define MATCH_COLOR_BGRA_H
typedef struct ColorBGRA {
    u8 b;
    u8 g;
    u8 r;
    u8 a;
} ColorBGRA;
#endif
