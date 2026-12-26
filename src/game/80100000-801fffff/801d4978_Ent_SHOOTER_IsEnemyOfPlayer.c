/* Ent_SHOOTER_IsEnemyOfPlayer @ 801d4978  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0xc0 of the class table 80330b7c (Ent_TYPE_118). */
#include "match/ctx.h"
#include "include/shared/character.h"
/* D_8038ca98: one word of flags per event type; Character+0x232 is the player number used as the bit */
typedef struct { char p0[0x54]; int type; } TriggerEvent;
typedef struct { char p0[0x44]; TriggerEvent *event; } Ent_SHOOTER;
extern u32 D_8038ca98[];
extern Character *sda_m7708;
int IsEnemyOfPlayer__11Ent_SHOOTERFv(Ent_SHOOTER *self) {
    return (D_8038ca98[(u8)self->event->type] & (1 << sda_m7708->alliance_group)) != 0;
}
