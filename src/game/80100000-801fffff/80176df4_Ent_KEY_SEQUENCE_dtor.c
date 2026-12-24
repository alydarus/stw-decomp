/* Ent_KEY_SEQUENCE_dtor @ 80176df4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
extern char D_8032CA90[];
extern char D_80316CF0[];
/* destructor of entity type 89: member at +0x14 (8009f014), then the base; frees when asked */
typedef struct Ent89 { EntBase base; u8 keys[8]; s32 x1c; s32 x20; s8 x24; } Ent89;
void Clear__12PointerArrayFv(u8 *);
void Memory_Free(Ent89 *);
Ent89 *Ent_KEY_SEQUENCE_dtor(Ent89 *e, s16 del) {
    if (e != NULL) {
        e->base.vtbl = D_8032CA90;
        if (e->keys != 0) {
            Clear__12PointerArrayFv(e->keys);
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
