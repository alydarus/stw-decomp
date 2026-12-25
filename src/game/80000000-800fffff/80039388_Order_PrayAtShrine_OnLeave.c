/* OnLeave__18Order_PrayAtShrineFP15EntityInterfaceP14CharacterOrder @ 80039388  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Field names: activity (character_generated.h); id (80065bf4); sound, sound_link (8018109c stops the sound of the
   link). */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
typedef struct Order {
    char p0[0x20];
    Character *owner;
    char p24[0x5c - 0x24];
    char sound_link[4];         /* 8018109c stops the sound of the link, as in 80031944 */
    u32 sound;
} Order;
void Activities_StopPray(ActivityData *);
void FxHandle_stop(char *);
void OnLeave__18Order_PrayAtShrineFP15EntityInterfaceP14CharacterOrder(Order *o) {
    ActivityData *a = &o->owner->activity.data;
    if (a->id == 0x6b) Activities_StopPray(a);
    if (o->sound != 0) FxHandle_stop(o->sound_link);
}
