/* 8007774c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Font_WriteLine; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"


/* Writes the glyphs of one line into the font's sprite pages: x, y, z, size, texture rectangle, colour and depth per
   glyph. '|' switches slanted letters on and off (sprite flag 0x8000, drawn by 80220e98), the 0xa6 escape picks a colour ('0'..'6') or draws an icon ('A'..'N').
   Glyphs are cut at the top edge (sda13_m74b8) and the bottom edge (sda13_m7ef8). Returns 0 when the pages are full.
   TexRect: default constructor 0x800a96cc (0, 0, 0xff, 0xff) and empty destructor 0x80078a4c, which lies in the code of
   this unit. The 16 rectangles at +0x100 of a sprite block use both (800a91e4, 800a9138). The colours at +0x140 have neither.
   Atlas_GetCellRect returns the rectangle by value: its address is passed first, in r3, before the font (r4) and the number
   (r5, u32 as in the matched 800a9590). So the default constructor does not run here, as the DOL shows.
   Index() is the accessor of the sprite number, used at both places outside Font that read it. */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Glyph { s8 width, height; };
struct Vector3 { f32 x, y, z; };
struct Vector4 {
    f32 x, y, z, w;
    Vector4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    Vector4(const Vector3 &v) : x(v.x), y(v.y), z(v.z) {}
    Vector4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    Vector4 operator+(const Vector4 &v) const { return Vector4(x + v.x, y + v.y, z + v.z, w); }
};
struct Colour {
    u8 r, g, b, a;
    void Set(u8 cr, u8 cg, u8 cb, u8 ca) { r = cr; g = cg; b = cb; a = ca; }
    Colour &operator=(const Colour &c) { r = c.r; g = c.g; b = c.b; a = c.a; return *this; }
};
struct TexRect {
    u8 u0, v0, u1, v1;
    TexRect() : u0(0), v0(0), u1(0xff), v1(0xff) {}
    ~TexRect() {}
};
struct Sprite {
    f32 x, y, z;
    u32 size;
    void SetPosition(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    void SetSize(u32 wh, u16 flags) { size = flags | wh; }
    void SetWidth(u16 w) { size &= 0xffff; size |= w << 16; }
    void SetHeight(u16 h) { size &= 0xffff0000; size |= h; }
};
struct Run { int page, first; u32 count; };
struct SpriteBlock { Sprite sprites[16]; TexRect rects[16]; Colour colours[16]; u8 depths[16];
    Sprite *Sprites() { return sprites; }
    TexRect *Rects() { return rects; }
    Colour *Colours() { return colours; }
    u8 *Depths() { return depths; }
};
struct Page {
    SpriteBlock *block; u16 x4, first;
    SpriteBlock *Block() { return block; }
    Sprite *Sprites() { return Block()->Sprites() + first; }
    TexRect *Rects() { return Block()->Rects() + first; }
    Colour *Colours() { return Block()->Colours() + first; }
    u8 *Depths() { return Block()->Depths() + first; }
};
struct Font;
extern "C" TexRect Atlas_GetCellRect(const Font *, u32);
struct Font {
    char p0[0x24];
    char space;
    char p25[3];
    Colour colour, baseColour;
    u16 flags;
    Glyph glyph[256];
    char p232[0x7620 - 0x232];
    Page *pages;
    int unread_7624;
    u32 sprite;
    u32 page;
    float Width(u8 c, float scale) const { return glyph[c].width * (scale / glyph[0].width); }
    float Height(u8 c, float scale) const { return glyph[c].height * scale / glyph[0].width; }
    u32 Index() const { return sprite; }
    u32 Left() { return 900 - (sprite + page * 16); }
    int Next() {
        int r;
        if (++sprite >= 0x10) {
            sprite = 0;
            if (++page >= 0x39) r = -2;
            else r = -1;
        } else r = 0;
        return r;
    }
};
extern char *sda13_m7504;
extern float sda13_m74b8;
extern float sda13_m7ef8;
extern "C" u32 strlen(const char *);
extern "C" void OverlaySprites_Add(char *, u8, const Vector4 &, float, u8);
/* ORIGINAL READS UNSET VALUE: Vector4(a, b, c) and Vector4(v) leave w unset, so the w of p + offset below is copied
   unset (DOL 0x80077a20 stfs f27, f27 is never written; fix for PC port: set w) */
extern "C" u8 Font_WriteLine(Font *font, const char *text, const Vector3 *pos, Run *out, float scale, float depth) {
    Vector4 pen(*pos);
    u32 first = font->Index();
    u32 page = font->page;
    u32 size = (u32)scale;
    Page *start = &font->pages[page];
    u8 *depths = start->Depths();
    float half = 0.5f * scale;
    out->count = strlen(text);
    out->first = first;
    out->page = page;
    for (const char *sign = text; *sign != 0; sign++) {
        if (*sign == '|') out->count--;
        else if (*sign == -0x5a) out->count -= 2;
    }
    if (font->Left() < out->count) return 0;
    int both = size | (size << 16);
    int width = (int)scale;
    while (*text != 0) {
        Page *sheet = &font->pages[font->page];
        Colour *colours = sheet->Colours();
        Sprite *sprites = sheet->Sprites();
        TexRect *rects = sheet->Rects();
        while (*text != 0) {
            u8 letter = *text;
            if ((char)letter == '|') {
                text++;
                font->flags ^= 0x8000;
            } else if ((char)letter == -0x5a) {
                int code = text[1];
                switch (code) {
                case '0': font->colour = font->baseColour; break;
                case '1': font->colour.Set(0, 0x80, 0, font->baseColour.a); break;
                case '2': font->colour.Set(0x80, 0, 0, font->baseColour.a); break;
                case '3': font->colour.Set(0x80, 0x80, 0, font->baseColour.a); break;
                case '4': font->colour.Set(0x80, 0x80, 0, font->baseColour.a); break;
                case '5': font->colour.Set(0x80, 0x80, 0, font->baseColour.a); break;
                case '6': font->colour.Set(0, 0, 0x80, font->baseColour.a); break;
                case 'A': case 'B': case 'C': case 'D': case 'E': case 'F': case 'G':
                case 'H': case 'I': case 'J': case 'K': case 'L': case 'M': case 'N':
                    if (sda13_m7504 != 0)
                        OverlaySprites_Add(sda13_m7504 + 0xcbc, code - 'A', pen + Vector4(scale / 2.0f, 0.0f, 0.0f), scale, font->baseColour.a);
                    pen.x += scale;
                    break;
                }
                text += 2;
            } else {
                float advance = font->Width(letter, scale);
                TexRect rect = Atlas_GetCellRect(font, (u8)(*text++ - 0x20));
                u32 i = font->Index();
                colours[i] = font->colour;
                Vector4 middle = pen + Vector4(0.5f * advance, font->Height(letter, scale), 0.0f);
                float top = middle.y - half;
                float bottom = middle.y + half;
                if (top < sda13_m74b8) {
                    float visible = scale - (sda13_m74b8 - top);
                    if (visible < 0.0f) visible = 0.0f;
                    rect.v0 += (int)(((float)rect.v1 - (float)rect.v0) * (1.0f - visible / scale));
                    sprites[i].SetPosition(middle.x, 0.5f * visible + sda13_m74b8, middle.z);
                    depths[i] = (u8)depth;
                    rects[i] = rect;
                    sprites[i].SetWidth(width);
                    sprites[i].SetHeight((int)visible | font->flags);
                } else if (bottom > sda13_m7ef8) {
                    float visible = scale - (bottom - sda13_m7ef8);
                    if (visible < 0.0f) visible = 0.0f;
                    rect.v1 -= (int)(((float)rect.v1 - (float)rect.v0) * (1.0f - visible / scale));
                    sprites[i].SetPosition(middle.x, sda13_m7ef8 - 0.5f * visible, middle.z);
                    depths[i] = (u8)depth;
                    rects[i] = rect;
                    sprites[i].SetWidth(width);
                    sprites[i].SetHeight((int)visible | font->flags);
                } else {
                    sprites[i].SetPosition(middle.x, middle.y, middle.z);
                    depths[i] = (u8)depth;
                    rects[i] = rect;
                    sprites[i].SetSize(both, font->flags);
                }
                pen.x += advance;
                int state = font->Next();
                if (state == -1) break;
                if (state == -2) return 0;
            }
        }
    }
    return 1;
}
