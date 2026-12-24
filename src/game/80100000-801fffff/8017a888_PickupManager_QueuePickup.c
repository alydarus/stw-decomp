/* 8017a888 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupManager_QueuePickup */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { int type; float f[8]; int life_time; u8 starts_enabled; int trigger_id; void *source; u8 keep_height; u8 attract; } E;    /* as in 8006a8f0 */
typedef struct { char p[0x38]; E **queued; char q[0x44 - 0x3c]; u32 live_count; u32 queued_count; } O;
extern void *sda_m6a54;
extern u8 SpriteEffectsManager_HasFreePickupEffect(void *);
int PickupManager_QueuePickup(O *o, const E *e) {
    if (SpriteEffectsManager_HasFreePickupEffect(sda_m6a54) && o->queued_count + o->live_count < 20) {
        E *d = o->queued[o->queued_count];
        d->type = e->type;
        d->f[0] = e->f[0];
        d->f[1] = e->f[1];
        d->f[2] = e->f[2];
        d->f[3] = e->f[3];
        d->f[4] = e->f[4];
        d->f[5] = e->f[5];
        d->f[6] = e->f[6];
        d->f[7] = e->f[7];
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
