/* Order_PrayAtShrine_OnLeave @ 80039388  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Field names: activity (character_generated.h); id (80065bf4); sound, sound_link (8018109c stops the sound of the
   link). */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct Activity { char p0[8]; s32 id; } Activity;       /* the slot at +0x24c of a character */
typedef struct Character { char p0[0x24c]; Activity activity; } Character;
typedef struct Order {
    char p0[0x20];
    Character *owner;
    char p24[0x5c - 0x24];
    char sound_link[4];         /* 8018109c stops the sound of the link, as in 80031944 */
    u32 sound;
} Order;
void Activities_StopPray(Activity *);
void FxHandle_stop(char *);
void Order_PrayAtShrine_OnLeave(Order *o) {
    Activity *a = &o->owner->activity;
    if (a->id == 0x6b) Activities_StopPray(a);
    if (o->sound != 0) FxHandle_stop(o->sound_link);
}
