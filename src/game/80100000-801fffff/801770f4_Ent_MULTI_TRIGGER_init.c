/* Ent_MULTI_TRIGGER_init @ 801770f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct Ent148 { EntBase base; u8 x14[4]; u8 ids[8]; s32 mode; } Ent148;
void IndexArray_Alloc(u8 *, s32, void *);
void Ent_MULTI_TRIGGER_init(Ent148 *e, s32 a, s32 b) {
    e->mode = a;
    IndexArray_Alloc(e->ids, b, 0);
}
