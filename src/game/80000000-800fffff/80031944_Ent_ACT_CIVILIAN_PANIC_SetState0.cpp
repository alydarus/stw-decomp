/* 80031944 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_CIVILIAN_PANIC_SetState0 */
/* Field names: sound_link (8018109c stops the sound of the link). */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
/* the body that a link points to */
#include "include/sound.h"
extern "C" u8 SoundVoice_IsPlaying(SoundVoice *);
static inline u8 IsAlive(FxHandle *h) {
    u8 alive;
    if (!h->active) {
        alive = 0;
    } else if (h->channel) {
        SoundVoice *v = h->channel->voice;
        void *sample = h->sample;
        alive = 0;
        if (h == v->owner && sample == v->sample && (v->delay || (v->ax && SoundVoice_IsPlaying(v)))) alive = 1;
    } else {
        alive = 0;
    }
    return alive;
}
extern "C" void FxHandle_stop(FxHandle *);     /* stops it */
/* class not known: no vtable holds this function, so it is named after it */
struct Order_80031944 {
    char p0[0x6c - 0x0];
    int state;
    int prev_state;
    char p74[0x78 - 0x74];
    FxHandle sound_link;
};
extern "C" void Entity_trigger_target_as_self(Order_80031944 *);
extern "C" void Ent_ACT_CIVILIAN_PANIC_SetState0(Order_80031944 *o) {
    o->prev_state = o->state;
    o->state = 0;
    Entity_trigger_target_as_self(o);
    if (o->sound_link.def && IsAlive(&o->sound_link)) FxHandle_stop(&o->sound_link);
}
