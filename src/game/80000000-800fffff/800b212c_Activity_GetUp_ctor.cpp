/* 800b212c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__14Activity_GetUpFP9Character */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

#pragma exceptions off
typedef unsigned char u8;
typedef unsigned short u16;
/* activity 0x49: the actor falls */
struct Activity_GetUp : Activity {
    Activity_GetUp(Character *a);
    virtual void Update();
};
extern "C" void Character_Revive(Character *);
extern "C" void Activity_GetUp_PlayGetUp(Activity_GetUp *);      /* picks the fall animation */
Activity_GetUp::Activity_GetUp(Character *a) : Activity(a, 0x49) {
    a->state30c.b6 = 1;
    f1 = 0;
    f2 = 0;
    Character_Revive(a);
    a->flags234.b1 = 1;
    a->flags234.b0 = 0;
    a->flags236.b2 = 1;
    a->flags236.b5 = 1;
    Activity_GetUp_PlayGetUp(this);
}
