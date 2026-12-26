/* Ent_CHARACTER_dtor @ 80171dcc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char __vt__13Ent_CHARACTER[];
extern char D_80316CF0[];
/* destructor of the position marker entity: member at +0x88 (8017446c), then the base class; frees when asked */
typedef struct PosMarker { const void *vtbl; u8 x4[4]; s32 x8; s32 xc; u8 x10[0x88 - 0x10]; u8 orders[4]; } PosMarker;
void CharacterOrderArray_Free(u8 *);
void Memory_Free(PosMarker *);
PosMarker *Ent_CHARACTER_dtor(PosMarker *m, s16 del) {
    if (m != NULL) {
        m->vtbl = __vt__13Ent_CHARACTER;
        if (m->orders != 0) {
            CharacterOrderArray_Free(m->orders);
        }
        if (m != NULL) {
            m->vtbl = D_80316CF0;
            m->x8 = 0;
            m->xc = 0;
        }
        if (del > 0) {
            Memory_Free(m);
        }
    }
    return m;
}
