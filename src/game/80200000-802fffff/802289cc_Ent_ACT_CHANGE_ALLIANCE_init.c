/* Ent_ACT_CHANGE_ALLIANCE_init @ 802289cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 80316e24[46] -> 80068068 -> 8026b570 -> 8026b5d0. Xbox 138791[46]
 * selects ET_ACT_CHANGE_ALLIANCE at 136951. GC 8026b5cc zero-extends the byte
 * read by 80228a50. GC 802289cc stores even on the null path at 8026b5ac. */
#include "match/ctx.h"

typedef struct Ent_ACT_CHANGE_ALLIANCE {
    char p0[0x14];
    s32 x14;
    u8 x18;
    char p19[3];
    u32 x1c;
} Ent_ACT_CHANGE_ALLIANCE;

void Ent_ACT_CHANGE_ALLIANCE_init(Ent_ACT_CHANGE_ALLIANCE *self, s32 x14, u8 x18, u32 x1c) {
    self->x14 = x14;
    self->x18 = x18;
    self->x1c = x1c;
}
