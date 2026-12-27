/* Act3a_Teeter_dtor @ 80083fc4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12Act3a_TeeterFv; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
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
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Act3a_Teeter : Activity {    /* vtable 0x8031820c */
    virtual ~Act3a_Teeter();
    virtual void Update();
    virtual void AnimEnded();
};
Act3a_Teeter::~Act3a_Teeter() { owner->hang_time = 2; }

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, hang_time, Shared_Character, hang_time));
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags) && AT(Activity, owner, Shared_ActivityData, owner) && AT(Activity, id, Shared_ActivityData, id));
