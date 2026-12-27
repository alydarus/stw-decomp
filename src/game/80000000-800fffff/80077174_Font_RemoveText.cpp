/* 80077174 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Font_RemoveText */
//CPP
#include "match/ctx.h"

/* Removes a printed string from the font: the glyphs of all texts behind it are moved down over the hole in the sprite
   pages. Same objects as in Font_PrintText and Font_WriteLine of the same unit, with the same setters.
   Width() is the upper half of the size word; shift down and up again is the mask at 0x800774b0. */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Colour {
    u8 r, g, b, a;
};
struct TexRect {
    u8 u0, v0, u1, v1;
    TexRect &operator=(const TexRect &t) { u0 = t.u0; v0 = t.v0; u1 = t.u1; v1 = t.v1; return *this; }
};
struct Sprite {
    f32 x, y, z;
    u32 size;   /* width in the upper half, height in the lower half, see Font_WriteLine */
    void SetPosition(const Sprite &s) { x = s.x; y = s.y; z = s.z; }
    u16 Width() const { return size >> 16; }
    void SetWidth(u16 w) { size &= 0xffff; size |= w << 16; }
    void SetHeight(u16 h) { size &= 0xffff0000; size |= h; }
};
struct SpriteBlock {
    Sprite sprites[16];
    TexRect rects[16];
    Colour colours[16];
    u8 depths[16];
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
struct Position {
    u32 page, slot;
    Position(u32 i) { page = i >> 4; slot = i & 15; }
};
/* Where the sprite with a running number lives: 16 sprites to a page. */
struct SpriteRef {
    Page *page;
    u32 slot;
    SpriteRef(Page *pages, u32 i) { page = &pages[i >> 4]; slot = i & 15; }
};
struct Run {
    u32 page, first, count;
    u32 Start() const { return first + page * 16; }
    u32 End() const { return Start() + count; }
};
struct Text {
    u8 flag;
    u32 slot;
    u32 runCount;
    int glyphCount;
    Page *page;
    Run runs[32];
    int Glyphs() const { return glyphCount; }
    Run &RunAt(u32 i) { return runs[i]; }
};
struct Handle { int id; int slot; };
template <class T, int N> struct Array {
    T item[N];
    T &operator[](int i) {
        T *first = item;
        return first[i];
    }
};
struct Font {
    char p0[0x23c];
    u32 textCount;
    Array<Handle, 0x48> handles;
    Array<Text, 0x48> texts;
    Page *pages;
    int unread_7624;
    u32 sprite;
    u32 page;
    Page *PageAt(u32 i) { return &pages[i >> 4]; }
    void Clear(u32 i) {
        SpriteRef at(pages, i);
        at.page->Sprites()[at.slot].size = -1;
    }
};
struct Span { u32 start, end, text; };
extern "C" {
extern char *sda_m7504;
void OverlaySprites_Remove(char *, int);
void Font_RemoveText(Font *o, int handle);
}
void Font_RemoveText(Font *o, int handle)
{
    Span spans[0x48];
    if (handle == -1) return;
    if (o->handles[handle].slot == -1) return;
    if (sda_m7504) OverlaySprites_Remove(sda_m7504 + 0xcbc, handle);
    u32 n = 0;
    for (u32 i = 0; i < 0x48 && n < o->textCount; i++) {
        Text *t = &o->texts[i];
        if (t->runCount != 0) {
            spans[n].start = t->RunAt(0).Start();
            spans[n].end = t->RunAt(t->runCount - 1).End();
            spans[n].text = i;
            n++;
        }
    }
    u8 swapped = 1;
    while (swapped) {
        swapped = 0;
        for (u32 j = 0; j < o->textCount - 1; j++) {
            if (spans[j].start > spans[j + 1].start) {
                u32 start = spans[j].start;
                spans[j].start = spans[j + 1].start;
                spans[j + 1].start = start;
                u32 text = spans[j].text;
                spans[j].text = spans[j + 1].text;
                spans[j + 1].text = text;
                swapped = 1;
            }
        }
    }
    Text *t = &o->texts[o->handles[handle].slot];
    int count = t->Glyphs();
    u32 start = t->RunAt(0).first + t->RunAt(0).page * 16;
    u32 k;
    for (k = 0; start != spans[k].start && k < o->textCount; k++) {}
    if (k == o->textCount - 1) {
        u32 last = o->texts[spans[k].text].Glyphs();
        u32 first = spans[k].start;
        for (u32 j = 0; j < last; j++) o->Clear(first + j);
    } else {
        u8 first = 1;
        int moved = 0;
        while (k < o->textCount - 1) {
            u32 to, from, shift;
            Text *next;
            if (first) {
                first = 0;
                to = spans[k++].start;
            } else {
                to = spans[k++].end;
            }
            next = &o->texts[spans[k].text];
            from = spans[k].start;
            int glyphs = next->Glyphs();
            shift = from - to;
            for (u32 r = 0; r < next->runCount; r++) {
                Run &run = next->RunAt(r);
                u32 at = run.Start() - shift;
                run.page = at >> 4;
                run.first = at & 15;
            }
            for (u32 m = 0; m < glyphs; m++) {
                SpriteRef target(o->pages, to + m);
                Page *sp = o->PageAt(from + m);
                u32 slot = (from + m) & 15;
                target.page->Sprites()[target.slot].SetWidth(sp->Sprites()[slot].Width());
                target.page->Sprites()[target.slot].SetHeight(sp->Sprites()[slot].size & 0xffff);
                target.page->Rects()[target.slot] = sp->Rects()[slot];
                const Sprite &source = sp->Sprites()[slot];
                target.page->Sprites()[target.slot].SetPosition(source);
                target.page->Depths()[target.slot] = sp->Depths()[slot];
                target.page->Colours()[target.slot] = sp->Colours()[slot];
                sp->Sprites()[slot].size = -1;
            }
            spans[k].start = to;
            spans[k].end = to + glyphs;
            moved += glyphs;
        }
        for (int j = 0; j < count - moved; j++) o->Clear(start + moved + j);
    }
    Position at(o->sprite + o->page * 16 - count);
    o->page = at.page;
    o->sprite = at.slot;
    o->handles[handle].slot = -1;
    t->glyphCount = 0;
    t->runCount = 0;
    o->textCount--;
}
