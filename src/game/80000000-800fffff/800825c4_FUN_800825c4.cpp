/* 800825c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800825c4 */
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
/* an actor that is thrown through the air; 80082658 moves it on and lands it */
struct Thrown : Activity {
    int landed;
};
/* opposite of EndLock in 8001022c; 80015898 writes the same pair after the same x234 / x240 stores */
static inline void StartLock(Actor *a) {
    a->x233.b1 = 0;
    a->x233.b0 = 1;
}
extern "C" void fn_800825c4(Thrown *t) {
    t->owner->x30c.b1 = 1;
    t->flags.b5 = 0;
    t->flags.b6 = 0;
    t->flags.b3 = 0;
    Actor *a = t->owner;
    a->x234.b7 = 1;
    a->x240 = 0;
    t->owner->x234.b6 = 0;
    StartLock(t->owner);
    t->landed = 0;
    t->owner->x234.b0 = 1;
}
