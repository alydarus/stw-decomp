/* 80083fc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__17Act3a_PowerAttackFv */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Actor {
    char p0[0xbc];
    Bits *xbc;
    char pc0[0xe0 - 0xc0];
    char timer[0x194 - 0xe0];
    int frame;
    f32 time, rate, loopFrom, loopTime;
    int loopEnd;
    int motion;
    Bits x1b0;
    char p1b1[0x233 - 0x1b1];
    Bits x233, x234, x235, x236;
    char p237[0x240 - 0x237];
    u8 x240;
    char p241[0x30c - 0x241];
    Bits x30c;
};
struct Activity {
    Bits flags;
    Actor *owner;
    int id;
    virtual ~Activity();                 /* 0x80022bbc */
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Act3a_PowerAttack : Activity {    /* vtable 0x8031820c */
    virtual ~Act3a_PowerAttack();
};
Act3a_PowerAttack::~Act3a_PowerAttack() { owner->x240 = 2; }
