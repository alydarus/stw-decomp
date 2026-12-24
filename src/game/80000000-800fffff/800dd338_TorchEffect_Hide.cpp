/* TorchEffect_Hide @ 800dd338  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match)
 * Twin of FlashEffect_ReleaseSprite_a with the pool at +0x14: sets the current entry's id (+0xc of a 16-byte entry, index at +6) to -1
 * and calls TorchEffect_ReleaseSprite(o) (published as taking only r3).
 * Grey decision: the id is written through an inline returning its address (same lever as 801a1e6c/8020ecbc). Evidence:
 * the DOL folds +0xc into the scaled index and stores with stwx (0x800dd358/0x800dd35c). */
/* GC 800dd52c..40 re-reads the pool and index via r3; 800dcfe0 calls this function, and 800dd1d0 uses a 0x4c stride for the same object. The exported spelling follows the catalogue. */
/* Corrections reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

typedef struct Entry { char p0[0xc]; int id; } Entry;
typedef struct Pool { Entry *entries; u16 x4; u16 cur; } Pool;
typedef struct Obj { char p0[0x14]; Pool *pool; char p18[0x4c-0x18]; } Obj;

extern "C" void ReleaseSprite__11TorchEffectFv(Obj *o);

static inline int *id_of(Entry *e) { return &e->id; }

extern "C" void TorchEffect_Hide(Obj *o)
{
    Pool *p = o->pool;
    *id_of(&p->entries[p->cur]) = -1;
    ReleaseSprite__11TorchEffectFv(o);
}
