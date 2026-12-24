/* 800392f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_PrayAtShrine_OnEnter */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct ActivitySlot { char storage[0x80]; };
struct Character {
    char p0[0x14];
    Vec4 pos;
    char p24[0x24c - 0x24];
    ActivitySlot activity;
};
struct Target;
struct FxHandle { int x0; void *effect; };
/* vtable 803123c4 */
struct Order_803123c4 {
    char p0[0x20];
    Character *owner;
    char p24[0x54 - 0x24];
    Target *target;
    f32 x58;
    FxHandle fx;
};
extern "C" {
extern char D_803af484[];       /* the sounds of the characters */
void fn_80021a80(ActivitySlot *, Target *);
void *fn_802049ac(void *, int);
void fn_801806ac(FxHandle *, void *);
void FxHandle_play(FxHandle *, const Vec4 *);
}
extern "C" void Order_PrayAtShrine_OnEnter(Order_803123c4 *o) {
    fn_80021a80(&o->owner->activity, o->target);
    static f32 scale = 2.0f;
    o->x58 = 0.15f * scale;
    void *effect = fn_802049ac(D_803af484, 95);
    if (effect) {
        fn_801806ac(&o->fx, effect);
        FxHandle_play(&o->fx, &o->owner->pos);
    }
}
