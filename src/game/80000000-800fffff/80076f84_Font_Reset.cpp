/* Font_Reset @ 80076f84  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Resets the manager: clears +0x8 of each of the 0x48 entries (0x194 bytes, from +0x480), zeroes +0x238, +0x23c,
 * +0x762c and +0x7628, fills the 0x48 eight-byte slots at +0x240 with an empty slot (second word -1), then passes the
 * u16 at +0x4 of each of the 57 eight-byte records at +0x7620 to SpriteManager_Free (0x800a9508) with the batch D_8038b774 (the same
 * records and batch as the published TextManager_Draw).
 * Unset read the original made: the empty slot's first word is never written; the DOL loads it from the stack at
 * 0x80076fc8 (8(r1), no store before) and copies it into every slot (0x80076fec). The slot is a named local written
 * through a pointer, so it stays on the stack.
 * Grey-area call, Arr<T, N>: each entry is reached as (this + i*0x194) and the field by displacement
 * (0x80076fa8/0x80076fb0); the other users of the same table address it the same way: 0x80077164 (+0x488),
 * 0x800772d8 (+0x494, +0x498), 0x80077338 and 0x800773e8 (+0x48c), 0x80078388 (+0x488). A native array folds the
 * displacement into the index (stwx). The clear is a member of the entry. */
/* Field names: next_record, page, text_count (80077eb8). */
/* Name (gama20000, PR 189): 800767ac and 80076858 call this on the fonts that stay loaded. */
#include "match/ctx.h"

template <class T, int N> struct Arr_80076f84 {
    T m[N];
    T &operator[](int i) { return m[i]; }
};

struct Slot_80076f84 {
    s32 a;
    s32 b;
};

struct Entry_80076f84 {
    u8 pad0[8];
    s32 x8;
    u8 padc[0x188];
    void reset() { x8 = 0; }
};

struct Rec_80076f84 {
    s32 x0;
    u16 x4;
    u16 x6;
};

struct Mgr_80076f84 {
    u8 pad0[0x238];
    s32 next_record;
    s32 text_count;
    Slot_80076f84 slots[0x48];
    Arr_80076f84<Entry_80076f84, 0x48> entries;
    Rec_80076f84 *recs;
    s32 unread_7624;
    s32 sprite;
    s32 page;
};

struct B_8038b774 {
    u8 x0;
    u8 x1;
    u8 p2[0xa];
};

extern "C" B_8038b774 D_8038b774;
extern "C" void SpriteManager_Free(B_8038b774 *b, int id);

extern "C" void Font_Reset(Mgr_80076f84 *m)
{
    u32 i;
    Slot_80076f84 empty;

    for (i = 0; i < 0x48; i++)
        m->entries[i].reset();
    m->next_record = 0;
    m->text_count = 0;
    m->page = 0;
    m->sprite = 0;
    Slot_80076f84 *e = &empty;
    e->b = -1;
    for (i = 0; i < 0x48; i++)
        m->slots[i] = empty;
    for (i = 0; i < 0x39; i++)
        SpriteManager_Free(&D_8038b774, m->recs[i].x4);
}
