/* 800b212c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__14Activity_GetUpFP9Character */
//CPP
#include "match/ctx.h"

#pragma exceptions off
typedef unsigned char u8;
typedef unsigned short u16;
/* activity 0x49: the actor falls */
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Character {
    char p0[0x234];
    Bits f234, f235, f236;
    char p237[0x30c - 0x237];
    Bits f30c;
};
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *actor;
    int id;
    virtual void Update();
    Activity(Character *a, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), actor(a), id(i) {}
};
struct Activity_GetUp : Activity {
    Activity_GetUp(Character *a);
    virtual void Update();
};
extern "C" void Character_Revive(Character *);
extern "C" void Activity_GetUp_PlayGetUp(Activity_GetUp *);      /* picks the fall animation */
Activity_GetUp::Activity_GetUp(Character *a) : Activity(a, 0x49) {
    a->f30c.b6 = 1;
    f1 = 0;
    f2 = 0;
    Character_Revive(a);
    a->f234.b1 = 1;
    a->f234.b0 = 0;
    a->f236.b2 = 1;
    a->f236.b5 = 1;
    Activity_GetUp_PlayGetUp(this);
}
