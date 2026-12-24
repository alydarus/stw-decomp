/* 8017940c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pickup_attract_part */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern void *sda13_m6a54;
extern float sda2_m5814;
extern void SpriteEffectsManager_StartPickupTrail(void *, int);
typedef struct { char p[0x54]; Character *x54; char q[0xb2 - 0x58]; u8 b2; char r[0x114 - 0xb3]; float f[3]; int x120[3]; } O;
void Pickup_attract_part(O *o, int idx, u8 on) {
    if (on) {
        Character *t = o->x54;
        if (t) t->flags23b.b6 = 1;
        if (!(o->b2 & (1 << idx)))
            SpriteEffectsManager_StartPickupTrail(sda13_m6a54, o->x120[idx]);
        o->b2 |= (1 << idx);
        return;
    }
    o->b2 &= ~(1 << idx);
    o->f[idx] = 0.0f;
}
