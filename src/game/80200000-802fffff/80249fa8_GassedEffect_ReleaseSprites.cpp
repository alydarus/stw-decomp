/* GassedEffect_ReleaseSprites @ 80249fa8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra, clean rewrite of a volatile-steered match); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Xbox pair 0x44a70 (gassed_effects.cpp). Marks the sprite of each of the 32 slots unused
 * (size = -1) and clears live, the count 80249db4 keeps. The slots of 0x40 bytes start at +0x2c with the sprite handle at
 * +0x14, as in 80249b30 and 802499d4 (same loop, same array template). */
#include "match/ctx.h"

template <class T, int N> struct Arr { T m[N]; T &operator[](u32 k) { return m[k]; } };
struct Quad { float xyz[3]; int size; };
struct Handle { Quad *block; u16 page, slot; };
struct Slot {
    char p0[0x14];
    Handle *quad;
    char p18[0x28];
    void mark_unused() { quad->block[quad->slot].size = -1; }
};
struct Item { char p0[0x1c]; int live; char p20[0xc]; Arr<Slot, 32> slots; };

extern "C" void GassedEffect_ReleaseSprites(Item *item)
{
    for (int i = 0; i < 32; i++) {
        item->slots[i].mark_unused();
    }
    item->live = 0;
}
