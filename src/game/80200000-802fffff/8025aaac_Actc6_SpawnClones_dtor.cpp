/* 8025aaac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__17Actc6_SpawnClonesFv */
/* Class table 8033df90: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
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
extern "C" void AresFires_FadeOut(void *effects, int id);
struct Actc6_SpawnClones : Activity {    /* vtable 0x8033DF90, constructor 0x8025a6e0 */
    virtual ~Actc6_SpawnClones();
    int effect;    /* -1: none */
    virtual void Update();    /* 0x8025ab54 */
    virtual void AnimEnded();    /* 0x8025accc */
};
Actc6_SpawnClones::~Actc6_SpawnClones() {
    owner->flags236.b5 = 0;
    owner->flags5d0.b4 = 0;
    if (owner == sda_m62a8->leader) {
        sda_m62a8->effect1On = 0;
    } else if (effect != -1) {
        AresFires_FadeOut(sda_m69c0->effects, effect);
        effect = -1;
    }
}
