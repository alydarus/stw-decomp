/* 8017940c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pickup_attract_part */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern void *sda13_m6a54;
extern float sda2_m5814;
extern void SpriteEffectsManager_StartPickupTrail(void *, int);
#include "match/pickup.h"
void Pickup_attract_part(Pickup *o, int idx, u8 on) {
    if (on) {
        Character *t = o->taker;
        if (t) t->flags23b.b6 = 1;
        if (!(o->attracted & (1 << idx)))
            SpriteEffectsManager_StartPickupTrail(sda13_m6a54, o->effect[idx]);
        o->attracted |= (1 << idx);
        return;
    }
    o->attracted &= ~(1 << idx);
    o->attract_time[idx] = 0.0f;
}
