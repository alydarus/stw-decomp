/* Ent_TYPE_148_vm31 @ 80177074  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/entity_base.h"
extern char D_8032C970[];
extern char D_80316CF0[];
/* destructor of entity type 148: member at +0x18 (8006b834), then the base; frees when asked */
typedef struct Ent148 { EntBase base; u8 x14[4]; u8 x18[8]; s32 x20; } Ent148;
void Free__10IndexArrayFv(u8 *);
void fn_80268d78(Ent148 *);
Ent148 *fn_80177074(Ent148 *e, s16 del) {
    if (e != NULL) {
        e->base.vtbl = D_8032C970;
        if (e->x18 != 0) {
            Free__10IndexArrayFv(e->x18);
        }
        if (e != NULL) {
            e->base.vtbl = D_80316CF0;
            e->base.x8 = 0;
            e->base.xc = 0;
        }
        if (del > 0) {
            fn_80268d78(e);
        }
    }
    return e;
}
