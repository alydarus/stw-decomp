/* Font_Reset @ 80076f84  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Font: 80076858 and 800767ac call this for each font of the text manager. Field names as in the other functions of the
 * unit: textCount, handles, texts, sprite and page 80077174, runCount 80077174, nextText 80077eb8, spriteLists 80078854.
 * Resets the font: clears +0x8 of each of the 0x48 entries (0x194 bytes, from +0x480), zeroes +0x238, +0x23c,
 * +0x762c and +0x7628, fills the 0x48 eight-byte slots at +0x240 with an empty slot (second word -1), then passes the
 * u16 at +0x4 of each of the 57 eight-byte records at +0x7620 to i1 (0x800a9508) with the batch D_8038b774 (the same
 * records and batch as the matched fn_80076634).
 * Unset read the original made: the empty slot's first word is never written; the DOL loads it from the stack at
 * 0x80076fc8 (8(r1), no store before) and copies it into every slot (0x80076fec). The slot is a named local written
 * through a pointer, so it stays on the stack.
 * Grey-area call, Arr<T, N>: each entry is reached as (this + i*0x194) and the field by displacement
 * (0x80076fa8/0x80076fb0); the other users of the same table address it the same way: 0x80077164 (+0x488),
 * 0x800772d8 (+0x494, +0x498), 0x80077338 and 0x800773e8 (+0x48c), 0x80078388 (+0x488). A native array folds the
 * displacement into the index (stwx). The clear is a member of the entry. */
#include "match/ctx.h"

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](int i) { return m[i]; }
};

struct Handle {
    s32 id;
    s32 slot;
};

struct Text {
    u8 pad0[8];
    s32 runCount;
    u8 padc[0x188];
    void reset() { runCount = 0; }
};

struct SpriteList {
    void *sprites;
    u16 slot;
    u16 first;
};

struct Font {
    u8 pad0[0x238];
    s32 nextText;
    s32 textCount;
    Handle handles[0x48];
    Arr<Text, 0x48> texts;
    SpriteList *spriteLists;
    s32 spriteListCount;
    s32 sprite;
    s32 page;
};

struct B_8038b774 {
    u8 x0;
    u8 x1;
    u8 p2[0xa];
};

extern "C" B_8038b774 D_8038b774;
extern "C" void i1(B_8038b774 *b, u16 id);

extern "C" void Font_Reset(Font *m)
{
    u32 i;
    Handle empty;

    for (i = 0; i < 0x48; i++)
        m->texts[i].reset();
    m->nextText = 0;
    m->textCount = 0;
    m->page = 0;
    m->sprite = 0;
    Handle *e = &empty;
    e->slot = -1;
    for (i = 0; i < 0x48; i++)
        m->handles[i] = empty;
    for (i = 0; i < 0x39; i++)
        i1(&D_8038b774, m->spriteLists[i].slot);
}
