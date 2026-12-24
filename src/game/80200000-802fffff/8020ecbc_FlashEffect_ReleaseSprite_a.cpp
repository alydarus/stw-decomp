/* FlashEffect_ReleaseSprite_a @ 8020ecbc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra, clean rewrite of a machine-tuned match)
 * Marks the pool's current entry (index at +6 of the pool at +0x24, 16-byte entries) as free by setting its id at +0xc
 * to -1, then calls FlashEffect_ReleaseSprite_b(o) (published as taking only r3; r4/r5 are left-over values, not arguments).
 * Grey decision: the id is written through an inline returning its address (same lever as 801a1e6c). Evidence: the DOL
 * folds +0xc into the scaled index and stores with stwx from the entry base (0x8020ecdc/0x8020ece0); plain indexing
 * adds the base first and stores with stw 0xc.
 * The callee also forms entry-base + (index * 16 + 12) at 8020ed10..18 for its read and at 8020ed2c for its write.
 */
#include "match/ctx.h"

typedef struct Entry { char p0[0xc]; int id; } Entry;
typedef struct Pool { Entry *entries; u16 x4; u16 cur; } Pool;
typedef struct Obj { char p0[0x24]; Pool *pool; } Obj;

extern "C" void FlashEffect_ReleaseSprite_b(Obj *o);

static inline int *id_of(Entry *e) { return &e->id; }

extern "C" void FlashEffect_ReleaseSprite_a(Obj *o)
{
    Pool *p = o->pool;
    *id_of(&p->entries[p->cur]) = -1;
    FlashEffect_ReleaseSprite_b(o);
}
