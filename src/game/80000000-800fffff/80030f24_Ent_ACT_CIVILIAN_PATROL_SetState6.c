/* Ent_ACT_CIVILIAN_PATROL_SetState6 @ 80030f24  EXACT GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the only caller is the think of entity type 164 (800306d4, vtable 80313b5c), which switches on +0xb4
   (state). */
#include "match/ctx.h"
typedef struct {
    char p0[0xb4];
    int state;
} Ent_ACT_CIVILIAN_PATROL;
void Ent_ACT_CIVILIAN_PATROL_SetState6(Ent_ACT_CIVILIAN_PATROL *o) {
    o->state = 6;
}
