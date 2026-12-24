/* 8017940c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pickup_attract_part */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern void *sda13_m6a54;
extern float sda2_m5814;
extern void SpriteEffectsManager_StartPickupTrail(void *, int);
typedef struct { char p[0x54]; Character *taker; char q[0xb2 - 0x58]; u8 attracted; char r[0x114 - 0xb3]; float attract_time[3]; int effect[3]; } O;
void Pickup_attract_part(O *o, int idx, u8 on) {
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
