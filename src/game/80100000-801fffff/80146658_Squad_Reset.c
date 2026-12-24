/* Squad_Reset @ 80146658  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/character.h"
/* clears a 0x20-byte character slot (see 801465ec), releasing its character first */
typedef struct CharSlot {
    Character *c;
    u8 key[4];
    s32 index;
    s16 count;
    s16 max_count;
    s8 x10;
    s8 x11;
    s16 x12;
    s16 x14;
    u8 x16[2];
    s32 x18;
    u8 x1c[4];
} CharSlot;
void UnlinkAll__9GroupLinkFv(Character **);

void Squad_Reset(CharSlot *s) {
    Character *c;

    c = s->c;
    if (c != 0U) {
        UnlinkAll__9GroupLinkFv(&c->chain_self);
        s->c = 0U;
    }
    s->count = 0;
    s->max_count = 0;
    s->index = -1;
    s->x11 = 0;
    s->x12 = 0;
    s->x14 = 0;
    s->x18 = 0;
    s->x10 = 0;
}
