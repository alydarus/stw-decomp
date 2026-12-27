/* 800392f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnEnter__18Order_PrayAtShrineFP15EntityInterface */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
struct Target;
#include "include/sound.h"
/* vtable 803123c4 */
struct Order_803123c4 {
    char p0[0x20];
    Character *owner;
    char p24[0x54 - 0x24];
    Target *target;
    f32 power_delay;
    FxHandle fx;
};
extern "C" {
extern char D_803af484[];       /* the sounds of the characters */
void Activities_StartPray(ActivityData *, Target *);
void *SoundEvents_PickSound(void *, int);
void FxHandle_attach(FxHandle *, void *);
void FxHandle_play(FxHandle *, const V4 *);
}
extern "C" void OnEnter__18Order_PrayAtShrineFP15EntityInterface(Order_803123c4 *o) {
    Activities_StartPray(&o->owner->activity.data, o->target);
    static f32 scale = 2.0f;
    o->power_delay = 0.15f * scale;
    void *effect = SoundEvents_PickSound(D_803af484, 95);
    if (effect) {
        FxHandle_attach(&o->fx, effect);
        FxHandle_play(&o->fx, &o->owner->pos);
    }
}
