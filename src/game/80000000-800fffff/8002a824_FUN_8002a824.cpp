/* 8002a824 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__11PlayerInputFv */
/* Class table 80311bd8: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character;
/* the body that a link points to */
#include "include/sound.h"
#include "include/shared/order_chain.h"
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
extern "C" {
void *Character_GetAimTarget(Character *);
void Character_ClearAimTarget(Character *);
}
/* vtable 80311bd8 */
struct PlayerInput : CharacterOrder {
    virtual ~PlayerInput();
    char p10[0x20 - 0x14];
    Character *owner;
    char p24[0x78 - 0x24];
    FxHandle x78, x88;
    char p98[0xa8 - 0x98];
    FxHandle aura;
    Bits xb8;
    static void operator delete(void *) {}      /* no delete test in the DOL (0x8002aa48), unlike EntityInterface (8003ae8c) and Order (8002e3e8) */
    virtual void Think();                             /* +120 8002aa60 */
    virtual void OnEnter(EntityInterface *);          /* +124 8002e2a8 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 8002e2dc */
};
PlayerInput::~PlayerInput() {
    if (::IsAlive(&x78)) FxHandle_stop(&x78);
    if (::IsAlive(&x88)) FxHandle_stop(&x88);
    if (::IsAlive(&aura)) FxHandle_stop(&aura);
    xb8.b6 = 0;
    if (Character_GetAimTarget(owner)) Character_ClearAimTarget(owner);
}
