/* Ent_REMOVER_init @ 80176c6c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct Voiceover { EntBase base; u8 x14[0x20 - 0x14]; s32 delay; } Voiceover;
void Ent_REMOVER_init(Voiceover *e, s32 a) {
    e->delay = a;
}
