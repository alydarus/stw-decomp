/* 80017290 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__15Act05_SteerBaseFP9Characterif; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x803118b8 of Act05_SteerBase (80017754, 80017db0), id 5. */
//CPP
#include "match/ctx.h"

#pragma exceptions off
typedef unsigned char u8;
typedef unsigned short u16;
struct Character;
struct Base_80311958 {
    u16 h0;
    char p2[2];
    Character *owner;
    int id;
    virtual ~Base_80311958();    /* first slot of every class table of this family */
    Base_80311958(Character *a) {
        h0 = __rlwimi(h0, 0, 13, 18, 18);
        h0 = __rlwimi(h0, 0, 12, 19, 19);
        h0 = __rlwimi(h0, 1, 11, 20, 20);
        h0 = __rlwimi(h0, 0, 10, 21, 21);
        h0 = __rlwimi(h0, 0, 4, 27, 27);
        owner = a;
        id = 5;
    }
};
struct Act05_SteerBase : Base_80311958 {
    float f10;
    char p14[8];
    u8 b1c;
    Act05_SteerBase(Character *a, int anim, float f);
    virtual ~Act05_SteerBase();    /* 0x80017db0; class table 0x803118b8 */

};
extern "C" void Start__15Act05_SteerBaseFif(Act05_SteerBase *, int, float);
Act05_SteerBase::Act05_SteerBase(Character *a, int anim, float f) : Base_80311958(a) {
    f10 = f;
    b1c = 1;
    Start__15Act05_SteerBaseFif(this, anim, 0.0f);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Base_80311958, AT(Base_80311958, h0, Shared_ActivityData, flags.all) && AT(Base_80311958, owner, Shared_ActivityData, owner) && AT(Base_80311958, id, Shared_ActivityData, id));
