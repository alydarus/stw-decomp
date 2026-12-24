/* 8017a888 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupManager_QueuePickup */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
#include "match/pickup.h"
extern void *sda_m6a54;
extern u8 SpriteEffectsManager_HasFreePickupEffect(void *);
int PickupManager_QueuePickup(PickupManager *o, const PickupDesc *e) {
    if (SpriteEffectsManager_HasFreePickupEffect(sda_m6a54) && o->queued_count + o->live_count < 20) {
        PickupDesc *d = o->queued[o->queued_count];
        d->type = e->type;
        d->pos[0] = e->pos[0];
        d->pos[1] = e->pos[1];
        d->pos[2] = e->pos[2];
        d->pos[3] = e->pos[3];
        d->direction[0] = e->direction[0];
        d->direction[1] = e->direction[1];
        d->direction[2] = e->direction[2];
        d->direction[3] = e->direction[3];
        d->life_time = e->life_time;
        d->starts_enabled = e->starts_enabled;
        d->trigger_id = e->trigger_id;
        d->source = e->source;
        d->keep_height = e->keep_height;
        d->attract = e->attract;
        o->queued_count++;
        return 1;
    }
    return 0;
}
