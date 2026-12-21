/* __dt__17Act3a_PowerAttackFv @ 80083fc4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__17Act3a_PowerAttackFv; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* 80083ff4 sets the signed countdown at Character +0x240 decremented by 800431b0. */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x240];
    signed char hang_time;
};
struct Activity {
    Bits flags;
    Character *owner;
    int id;
    virtual ~Activity();                 /* 0x80022bbc */
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Act3a_PowerAttack : Activity {    /* vtable 0x8031820c */
    virtual ~Act3a_PowerAttack();
};
Act3a_PowerAttack::~Act3a_PowerAttack() { owner->hang_time = 2; }
