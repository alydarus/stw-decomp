/* Ent_KEY_SEQUENCE_init @ 80176e74  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct Ent89 { EntBase base; u8 keys[8]; s32 count; s32 wrong_trigger; s8 wait_for_all; } Ent89;
void Allocate__12PointerArrayFUii(u8 *, s32, s32);
void Ent_KEY_SEQUENCE_init(Ent89 *e, s32 a, s32 b, s8 c) {
    e->count = a;
    Allocate__12PointerArrayFUii(e->keys, e->count, 0);
    e->wait_for_all = c;
    e->wrong_trigger = b;
}
