/* 8017a888 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupManager_QueuePickup */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { int x0; float f[8]; int x24; u8 x28; int x2c; int x30; u8 x34; u8 x35; } E;
typedef struct { char p[0x38]; E **x38; char q[0x44 - 0x3c]; u32 x44; u32 x48; } O;
extern void *sda_m6a54;
extern u8 SpriteEffectsManager_HasFreePickupEffect(void *);
int PickupManager_QueuePickup(O *o, const E *e) {
    if (SpriteEffectsManager_HasFreePickupEffect(sda_m6a54) && o->x48 + o->x44 < 20) {
        E *d = o->x38[o->x48];
        d->x0 = e->x0;
        d->f[0] = e->f[0];
        d->f[1] = e->f[1];
        d->f[2] = e->f[2];
        d->f[3] = e->f[3];
        d->f[4] = e->f[4];
        d->f[5] = e->f[5];
        d->f[6] = e->f[6];
        d->f[7] = e->f[7];
        d->x24 = e->x24;
        d->x28 = e->x28;
        d->x2c = e->x2c;
        d->x30 = e->x30;
        d->x34 = e->x34;
        d->x35 = e->x35;
        o->x48++;
        return 1;
    }
    return 0;
}
