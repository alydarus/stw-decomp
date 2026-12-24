/* 8002a824 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__11PlayerInputFv */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character;
/* the body that a link points to */
#include "include/sound.h"
extern "C" u8 fn_80264810(SoundVoice *);
static inline u8 IsAlive(FxHandle *h) {
    u8 alive;
    if (!h->active) {
        alive = 0;
    } else if (h->channel) {
        SoundVoice *v = h->channel->voice;
        void *sample = h->sample;
        alive = 0;
        if (h == v->owner && sample == v->sample && (v->delay || (v->ax && fn_80264810(v)))) alive = 1;
    } else {
        alive = 0;
    }
    return alive;
}
extern "C" void FxHandle_stop(FxHandle *);     /* stops it */
/* vtable 80316cf0 */
struct EntityInterface {
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(EntityInterface *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~EntityInterface() {
        x8 = 0;
        xc = 0;
    }
    u16 x4;     /* a halfword: sth 0x8003331c, lhz in 800341b4 */
    int x8, xc;
};
/* vtable 80311d24 */
struct Order : EntityInterface {
    virtual ~Order() {}
};
/* vtable 803145bc */
struct CharacterOrder : Order {
    virtual void Trigger(EntityInterface *who);    /* 0x8002eb34 */
    virtual ~CharacterOrder() {}
};
extern "C" {
void *Character_GetAimTarget(Character *);
void Character_ClearAimTarget(Character *);
}
/* vtable 80311bd8 */
struct PlayerInput : CharacterOrder {
    char p10[0x20 - 0x10];
    Character *owner;
    char p24[0x78 - 0x24];
    FxHandle x78, x88;
    char p98[0xa8 - 0x98];
    FxHandle aura;
    Bits xb8;
    virtual ~PlayerInput();
    static void operator delete(void *) {}      /* no delete test in the DOL (0x8002aa48), unlike EntityInterface (8003ae8c) and Order (8002e3e8) */
};
PlayerInput::~PlayerInput() {
    if (IsAlive(&x78)) FxHandle_stop(&x78);
    if (IsAlive(&x88)) FxHandle_stop(&x88);
    if (IsAlive(&aura)) FxHandle_stop(&aura);
    xb8.b6 = 0;
    if (Character_GetAimTarget(owner)) Character_ClearAimTarget(owner);
}
