/* Activity_BowStance_dtor @ 800a38e4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct X { unsigned char a : 1, f6 : 1, c : 6; unsigned char b0 : 1, b1 : 1, fl : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct O { char pad[0xbc]; X *x; char pad2[0xc4 - 0xc0]; int busy; char pad3[0x5cc - 0xc8]; int mode; };
struct B0 { int a; O *o; int b; };
extern "C" void Character_PutAwayBow(O *); extern "C" bool PlayerProgress_HasArrowEffect(X *); extern "C" void PlayerProgress_StopArrowEffect(X *);
struct Activity : B0 { virtual ~Activity(); void operator delete(void *) {} virtual void Update() = 0; virtual void AnimEnded() = 0; };    /* vtable 0x8031BC48: both 0 */
struct Mid_8031bc48 : Activity {
    ~Mid_8031bc48() {
        if (o && o->busy == 0 && PlayerProgress_HasArrowEffect(o->x)) {
            bool b = o->x->fl;
            o->x->fl = 0;
            if (!b) PlayerProgress_StopArrowEffect(o->x);
        }
    }
};
struct Activity_BowStance : Mid_8031bc48 {
    virtual ~Activity_BowStance();    /* first: the compiler writes the class table with this source */
    virtual void Update();    /* 0x800a36a0 */
    virtual void AnimEnded();    /* 0x800a3774 */
};
Activity_BowStance::~Activity_BowStance() {
    Character_PutAwayBow(o);
    o->mode = 0;
    o->x->f6 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(O, AT(O, x, Shared_Character, progress) && AT(O, busy, Shared_Character, char_type) && AT(O, mode, Shared_Character, loaded));
