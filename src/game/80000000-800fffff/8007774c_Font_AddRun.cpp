/* Font_AddRun @ 8007774c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007774c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"


/* Font: a font of the text manager (80076970); Run: the page, first sprite and count this writes, kept per line by 80077eb8.
   Writes the glyphs of one line into the font's sprite pages: x, y, z, size, texture rectangle, colour and depth per
   glyph. '|' toggles the 0x8000 sprite flag, the 0xa6 escape picks a colour ('0'..'6') or draws an icon ('A'..'N').
   Glyphs are cut at the top edge (sda13_m74b8) and the bottom edge (sda13_m7ef8). Returns 0 when the pages are full.
   TexRect: default constructor 0x800a96cc (0, 0, 0xff, 0xff) and empty destructor 0x80078a4c, which lies in the code of
   this unit. The 16 rectangles at +0x100 of a sprite block use both (800a91e4, 800a9138). The colours at +0x140 have neither.
   fn_800a9590 returns the rectangle by value: its address is passed first, in r3, before the font (r4) and the number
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
extern "C" TexRect fn_800a9590(const Font *, u32);
struct Font {
    char p0[0x24];
    char space;
    char p25[3];
    Colour colour, baseColour;
    u16 flags;
    Glyph glyph[256];
    char p232[0x7620 - 0x232];
    Page *pages;
    int x7624;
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
extern "C" u32 fn_802cd3cc(const char *);
extern "C" void fn_800d17bc(char *, u8, const Vector4 &, u8, float);
/* ORIGINAL READS UNSET VALUE: Vector4(a, b, c) and Vector4(v) leave w unset, so the w of p + offset below is copied
   unset (DOL 0x80077a20 stfs f27, f27 is never written; fix for PC port: set w) */
extern "C" u8 Font_AddRun(Font *o, const char *s, const Vector3 *pos, Run *out, float scale, float depth) {
    Vector4 p(*pos);
    u32 first = o->Index();
    u32 page = o->page;
    u32 size = (u32)scale;
    Page *start = &o->pages[page];
    u8 *depths = start->Depths();
    float half = 0.5f * scale;
    out->count = fn_802cd3cc(s);
    out->first = first;
    out->page = page;
    for (const char *t = s; *t != 0; t++) {
        if (*t == '|') out->count--;
        else if (*t == -0x5a) out->count -= 2;
    }
    if (o->Left() < out->count) return 0;
    int both = size | (size << 16);
    int width = (int)scale;
    while (*s != 0) {
        Page *q = &o->pages[o->page];
        Colour *colours = q->Colours();
        Sprite *sprites = q->Sprites();
        TexRect *rects = q->Rects();
        while (*s != 0) {
            u8 c = *s;
            if ((char)c == '|') {
                s++;
                o->flags ^= 0x8000;
            } else if ((char)c == -0x5a) {
                int code = s[1];
                switch (code) {
                case '0': o->colour = o->baseColour; break;
                case '1': o->colour.Set(0, 0x80, 0, o->baseColour.a); break;
                case '2': o->colour.Set(0x80, 0, 0, o->baseColour.a); break;
                case '3': o->colour.Set(0x80, 0x80, 0, o->baseColour.a); break;
                case '4': o->colour.Set(0x80, 0x80, 0, o->baseColour.a); break;
                case '5': o->colour.Set(0x80, 0x80, 0, o->baseColour.a); break;
                case '6': o->colour.Set(0, 0, 0x80, o->baseColour.a); break;
                case 'A': case 'B': case 'C': case 'D': case 'E': case 'F': case 'G':
                case 'H': case 'I': case 'J': case 'K': case 'L': case 'M': case 'N':
                    if (sda13_m7504 != 0)
                        fn_800d17bc(sda13_m7504 + 0xcbc, code - 'A', p + Vector4(scale / 2.0f, 0.0f, 0.0f), o->baseColour.a, scale);
                    p.x += scale;
                    break;
                }
                s += 2;
            } else {
                float w = o->Width(c, scale);
                TexRect cut = fn_800a9590(o, (u8)(*s++ - 0x20));
                u32 i = o->Index();
                colours[i] = o->colour;
                Vector4 at = p + Vector4(0.5f * w, o->Height(c, scale), 0.0f);
                float top = at.y - half;
                float bottom = at.y + half;
                if (top < sda13_m74b8) {
                    float h = scale - (sda13_m74b8 - top);
                    if (h < 0.0f) h = 0.0f;
                    cut.v0 += (int)(((float)cut.v1 - (float)cut.v0) * (1.0f - h / scale));
                    sprites[i].SetPosition(at.x, 0.5f * h + sda13_m74b8, at.z);
                    depths[i] = (u8)depth;
                    rects[i] = cut;
                    sprites[i].SetWidth(width);
                    sprites[i].SetHeight((int)h | o->flags);
                } else if (bottom > sda13_m7ef8) {
                    float h = scale - (bottom - sda13_m7ef8);
                    if (h < 0.0f) h = 0.0f;
                    cut.v1 -= (int)(((float)cut.v1 - (float)cut.v0) * (1.0f - h / scale));
                    sprites[i].SetPosition(at.x, sda13_m7ef8 - 0.5f * h, at.z);
                    depths[i] = (u8)depth;
                    rects[i] = cut;
                    sprites[i].SetWidth(width);
                    sprites[i].SetHeight((int)h | o->flags);
                } else {
                    sprites[i].SetPosition(at.x, at.y, at.z);
                    depths[i] = (u8)depth;
                    rects[i] = cut;
                    sprites[i].SetSize(both, o->flags);
                }
                p.x += w;
                int state = o->Next();
                if (state == -1) break;
                if (state == -2) return 0;
            }
        }
    }
    return 1;
}
