/* 8025aaac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__21Activity_DespairAlertFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x236];
    Bits flags236;
    char p237[0x399];
    Bits flags5d0;
};
struct Band {    /* see 0x80258354 */
    char p0[0xc8];
    Character *leader;
    char pcc[0x24];
    u8 effect1On;
};
struct Effects;
struct Level {
    char p0[0x124];
    char effects[0x10];
};
extern Band *sda_m62a8;
extern Level *sda_m69c0;
extern "C" void fn_80263a28(void *effects, int id);
struct Activity {    /* destructor 0x80022bbc */
    Bits flags; u8 x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Activity_DespairAlert : Activity {    /* vtable 0x8033DF90, constructor 0x8025a6e0 */
    int effect;    /* -1: none */
    virtual void Update();    /* 0x8025ab54 */
    virtual void AnimEnded();    /* 0x8025accc */
    virtual ~Activity_DespairAlert();
};
Activity_DespairAlert::~Activity_DespairAlert() {
    owner->flags236.b2 = 0;
    owner->flags5d0.b3 = 0;
    if (owner == sda_m62a8->leader) {
        sda_m62a8->effect1On = 0;
    } else if (effect != -1) {
        fn_80263a28(sda_m69c0->effects, effect);
        effect = -1;
    }
}
