/* Act9d_Hydra157_dtor @ 80154220  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class table 803239e8: the class declares its destructor first, so the compiler writes the table with this source. */
/* destructor: slot +8 of the activity vtable 0x803239e8. The constructor 0x80153f2c installs that vtable and stores the activity id 0x9d at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct Act9d_Hydra157 : Activity {    /* vtable 0x803239E8, constructor 0x80153f2c */
    virtual ~Act9d_Hydra157();
    signed char head;
    virtual void Update();    /* 0x80154108 */
    virtual void AnimEnded();    /* 0x80154124 */
};
extern "C" void Character_SetAllianceGroup(Character *, int);
Act9d_Hydra157::~Act9d_Hydra157() {
    owner->flags233.b6 = 1;
    byte().hi.b2 = 1;
    byte().hi.b1 = 1;
    owner->health.mode = 2;
    Character_SetAllianceGroup(owner, 9);
}
