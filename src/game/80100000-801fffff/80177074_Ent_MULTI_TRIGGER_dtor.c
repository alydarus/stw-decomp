/* Ent_MULTI_TRIGGER_dtor @ 80177074  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
extern char __vt__17Ent_MULTI_TRIGGER[];
extern char D_80316CF0[];
/* destructor of entity type 148: member at +0x18 (8006b834), then the base; frees when asked */
typedef struct Ent148 { EntBase base; u8 x14[4]; u8 ids[8]; s32 mode; } Ent148;
void Free__10IndexArrayFv(u8 *);
void Memory_Free(Ent148 *);
Ent148 *Ent_MULTI_TRIGGER_dtor(Ent148 *e, s16 del) {
    if (e != NULL) {
        e->base.vtbl = __vt__17Ent_MULTI_TRIGGER;
        if (e->ids != 0) {
            Free__10IndexArrayFv(e->ids);
        }
        if (e != NULL) {
            e->base.vtbl = D_80316CF0;
            e->base.x8 = 0;
            e->base.xc = 0;
        }
        if (del > 0) {
            Memory_Free(e);
        }
    }
    return e;
}
