/* LadderUserArray_Add @ 801d820c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, review and fixes: GPT-6.3 Astra) */
/* Append a 12-byte entry. GC 801d81c8 searches by the first word and 801d810c removes entries.
 * Both callers test the low byte (801d6308, 801d6668). The only results are 0 and 1, hence bool.
 * GC 801d8044..801d8058 passes 801d80d4 to the array constructor with stride 12.
 * The chained assignment is inferred from the +4 then +0 stores at 801d80d8..801d80dc and Xbox 0x126ca0..0x126ca7.
 * GC 801d6c50..801d6c7c reads Character +0x232 (alliance_group in character_generated.h) via the key.
 * Xbox 0x1262ff..0x126301 follows the key. The +4 store at 0x12635e takes a pointer with the same +0x20a
 * field in both callers (0x126835..0x12684e and 0x126a0a..0x126a20).
 * ORIGINAL UNSET READ: the constructor skips +8. GC 801d8248 stores the same r4 as the key at 801d8240.
 * Xbox 0x125f3f..0x125f43 copies the unset value from a local reserved at 0x125ee4 and never written. */
#include "match/ctx.h"

namespace {

struct Character;

struct Entry {
    Character *key;
    Character *x4;
    u32 x8;
    Entry() { key = x4 = 0; }
};
struct Table { Entry *data; u32 cap; u32 count; };

} // namespace

extern "C" bool LadderUserArray_Add(Table *t, Character *key)
{
    Entry e;
    e.key = key;
    if (t->count == t->cap) {
        return false;
    }
    u32 i = t->count++;
    t->data[i] = e;
    return true;
}
