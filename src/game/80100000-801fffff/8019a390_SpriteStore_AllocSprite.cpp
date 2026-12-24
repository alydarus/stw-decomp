/* SpriteStore_AllocSprite @ 8019a390  EXACT GC/2.7 - gama20000 (AI-generated: Gemini 4 Carbon; reviewed by GPT-6.3 Astra) */
/* Allocates a slot handle ((page << 16) | slot) from the keyed page table at +0x8 (count at +0x4), matching
   the handle layout decoded by callers 0x800dd26c, 0x801a2208 and 0x8020ec04 (0x20-byte Page with items at +0x18
   and occupancy bitmap at +0x1c). Uses the rover at +0x10 when not 0xffff, otherwise scans 0..n-1, advances and
   wraps the rover (signed cmpw at 0x8019a478 proves int n while srwi at 0x8019a42c proves u32 j), and marks it
   0xffff if the next slot is already set.
   byteFor() keeps the arithmetic shift of the int slot and the logical one of j (0x8019a3e0, 0x8019a494, 0x8019a42c).
   The original reads pages[i].key before testing i < n (0x8019a3b0, limit at 0x8019a3c0) and uses the page even when
   i == n (0x8019a3cc); it also reads the bitmap without checking the capacity (0x8019a49c). Kept as in the DOL. */
#include "match/ctx.h"

struct Page_8019a390 {
    u32 key;
    int n;
    int x8;
    int used;
    int cur;
    u32 *x14;
    void *items;
    u8 *bm;
    template <class I> u8 &byteFor(I slot) { return bm[slot >> 3]; }
};

struct Pool_8019a390 {
    int x0;
    u32 n;
    Page_8019a390 *pages;
};

extern "C" u32 SpriteStore_AllocSprite(Pool_8019a390 *pool, u32 key) {
    u32 found = 0xffff;
    u32 i = 0;
    Page_8019a390 *pg;

    while (pool->pages[i].key != key && i < pool->n) {
        i++;
    }
    pg = &pool->pages[i];
    if (pg->cur != 0xffff) {
        int h = pg->cur;
        pg->byteFor(h) |= 1 << (h & 7);
        found = h;
        pg->used++;
    } else {
        u32 j;
        for (j = 0; j < pg->n; j++) {
            if (!(pg->byteFor(j) & (1 << (j & 7)))) {
                pg->byteFor(j) |= 1 << (j & 7);
                found = j;
                pg->used++;
                break;
            }
        }
    }
    if (++pg->cur >= pg->n) {
        pg->cur = 0;
    }
    if (pg->byteFor(pg->cur) & (1 << (pg->cur & 7))) {
        pg->cur = 0xffff;
    }
    return found | (i << 16);
}
