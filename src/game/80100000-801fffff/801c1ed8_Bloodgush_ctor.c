/* Bloodgush_ctor @ 801c1ed8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* Item of the 64-particle emitter (801c0bc8): params at +0x58, one motion record per particle at +0x1a8 */
typedef struct { char p0[0x20]; } Motion;
typedef struct { char p0[0x58]; struct Character *entity; char p5c[0x1a8 - 0x5c]; Motion motion[0x40]; } Item;
void BloodgushParticle_ctor(void);
void BloodgushParticle_dtor(void);
void __construct_array(Motion *, void (*)(void), void (*)(void), s32, s32);

Item *Bloodgush_ctor(Item *item) {
    item->entity = NULL;
    __construct_array(item->motion, BloodgushParticle_ctor, BloodgushParticle_dtor, sizeof(Motion), 0x40);
    return item;
}
