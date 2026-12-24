/* Ent_KEY_SEQUENCE_init @ 80176e74  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct Ent89 { EntBase base; u8 x14[8]; s32 x1c; s32 x20; s8 x24; } Ent89;
void Allocate__12PointerArrayFUii(u8 *, s32, s32);
void Ent_KEY_SEQUENCE_init(Ent89 *e, s32 a, s32 b, s8 c) {
    e->x1c = a;
    Allocate__12PointerArrayFUii(e->x14, e->x1c, 0);
    e->x24 = c;
    e->x20 = b;
}
