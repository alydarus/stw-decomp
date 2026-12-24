/* Act9d_Hydra157_dtor @ 80154220  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* destructor: slot +8 of the activity vtable 0x803239e8. The constructor 0x80153f2c installs that vtable and stores the activity id 0x9d at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x233];
    Bits flags233;
    char p234[0x34c - 0x234];
    int health_mode;
};
struct Activity {    /* destructor 0x80022bbc */
    Bits flags; u8 x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Act9d_Hydra157 : Activity {    /* vtable 0x803239E8, constructor 0x80153f2c */
    signed char head;
    virtual void Update();    /* 0x80154108 */
    virtual void AnimEnded();    /* 0x80154124 */
    virtual ~Act9d_Hydra157();
};
extern "C" void Character_SetAllianceGroup(Character *, int);
Act9d_Hydra157::~Act9d_Hydra157() {
    owner->flags233.b1 = 1;
    flags.b5 = 1;
    flags.b6 = 1;
    owner->health_mode = 2;
    Character_SetAllianceGroup(owner, 9);
}
