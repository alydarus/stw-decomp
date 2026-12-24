/* 800784e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Font_FindLineEnd */
#include "match/ctx.h"
#include "match/ctx.h"
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct Glyph { s8 width, height; } Glyph;
typedef struct Font {
    char p0[0x24];
    char space;                /* 0: the font has no space */
    char p25[0x32 - 0x25];
    Glyph glyph[256];          /* glyph 0 holds the size the font was drawn at */
} Font;
static inline u8 IsSpace(Font *f, u8 c) {
    u8 space = 0;
    if (f->space && c == f->space) space = 1;
    return space;
}
static inline float Width(Font *f, char c, float size) { return f->glyph[(u8)c].width * (size / f->glyph[0].width); }
/* Finds where a line of text ends: at a line break or before the word that would pass maxWidth.
   Returns the start of the next line and puts the length without trailing spaces in *length.
   '|' takes no room; 0xA6 and a letter from A to N make a button picture as wide as the text is high. */
char *Font_FindLineEnd(Font *f, char *text, u32 maxWidth, u32 *length, float size) {
    char *p = text;
    char *lastSpace = 0;
    u32 width = 0;
    char c;
    u8 picture;
    while (IsSpace(f, *p)) p++;
    while ((c = *p) != 0) {
        picture = 0;
        if (c == '\r' || c == '\n') {
            *length = p - text;
            while (*length != 0 && IsSpace(f, text[*length - 1])) (*length)--;
            {
                char next = p[1];
                char first = p[0];
                p++;
                if ((next == '\r' || next == '\n') && next != first) p++;
            }
            return p;
        }
        if (c == '|') {
            p++;
            continue;
        }
        if (c == (char)0xa6) {
            p++;
            if (*p >= 'A' && *p <= 'N') {
                width += size;
                picture = 1;
            } else {
                p++;
                continue;
            }
        } else if (IsSpace(f, *p)) {
            lastSpace = p;
            width += Width(f, c, size);
        } else {
            width += Width(f, c, size);
        }
        if (width > maxWidth) {
            if (lastSpace) {
                char *next;
                *length = lastSpace - text;
                while (IsSpace(f, text[*length - 1])) (*length)--;
                next = lastSpace + 1;
                while (IsSpace(f, *next)) next++;
                return next;
            }
            if (picture) p--;
            break;
        }
        p++;
    }
    *length = p - text;
    return p;
}
