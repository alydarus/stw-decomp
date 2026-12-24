/* LadderUserArray_Remove @ 801d810c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match)
 * Xbox pair 0x126cd0 (remove from a fixed-capacity table of 12-byte entries: data +0, capacity +4, count +8; the
 * constructor 0x126c70 allocates capacity * 12). The Xbox inlines the search that the GC calls (LadderUserArray_IndexOf); then
 * the last entry is cleared, or the last entry is copied over the removed one word by word (0x126d3b..0x126d48) and
 * its key cleared. Returns a bool: Xbox `mov al, 1`, and GC callers test the low byte (clrlwi at 0x801d6400).
 * LadderUserArray_IndexOf is declared as the binary shows (#14): it reads count +8 and data +0 of r3 (0x801d81c8/0x801d81d0)
 * and compares the u32 key with cmplw. operator= copies field by field (the DOL interleaves lwz/stw per word). */
#include "match/ctx.h"

struct Entry {
    void *key;
    int x4;
    int x8;
    Entry &operator=(const Entry &e)
    {
        key = e.key;
        x4 = e.x4;
        x8 = e.x8;
        return *this;
    }
};
struct Table { Entry *data; u32 cap; u32 count; };

extern "C" s32 LadderUserArray_IndexOf(Table *t, void *key);

extern "C" u8 LadderUserArray_Remove(Table *t, void *key)
{
    s32 i = LadderUserArray_IndexOf(t, key);
    if (i == -1) {
        return 0;
    }
    if (i + 1 == t->count) {
        t->data[i].key = 0;
        t->count--;
    } else {
        t->count--;
        t->data[i] = t->data[t->count];
        t->data[t->count].key = 0;
    }
    return 1;
}
