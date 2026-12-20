/* 8008372c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Act46_ShieldBashFv */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
typedef unsigned int u32;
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
struct Sound { u32 id, started; };
extern "C" void fn_8018109c(Sound *);    /* stops the sound */
struct Act39_ShieldAction : Activity {    /* vtable 0x80318234, destructor 0x8008317c */
    int x10, x14;
    Sound sound;
    virtual ~Act39_ShieldAction() {
        if (sound.started) fn_8018109c(&sound);
    }
};
struct Act46_ShieldBash : Act39_ShieldAction {    /* vtable 0x80318220 */
    virtual ~Act46_ShieldBash();
};
/* EndLock of 8001022c: one owner load for both bits */
static inline void EndLock(Actor *a) {
    a->x233.b1 = 1;
    a->x233.b0 = 0;
}
Act46_ShieldBash::~Act46_ShieldBash() {
    EndLock(owner);
    owner->x234.b6 = 0;
    owner->x234.b7 = 0;
    owner->x236.b5 = 1;
    owner->x236.b2 = 1;
}
