/* 800a33bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8031BC48_dtor */
//CPP
#include "match/ctx.h"

struct X { unsigned char a : 1, f6 : 1, c : 6; unsigned char b0 : 1, b1 : 1, fl : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct O { char pad[0xbc]; X *x; char pad2[0xc4 - 0xc0]; int busy; char pad3[0x5cc - 0xc8]; int mode; };
struct B0 { int a; O *o; int b; };
extern "C" bool PlayerProgress_HasArrowEffect(X *); extern "C" void PlayerProgress_StopArrowEffect(X *);
struct Activity : B0 { virtual ~Activity(); virtual void v1() = 0; virtual void v2() = 0; };    /* vtable 0x8031BC48: both 0 */
struct Mid_8031bc48 : Activity {
    ~Mid_8031bc48() {
        if (o && o->busy == 0 && PlayerProgress_HasArrowEffect(o->x)) {
            bool b = o->x->fl;
            o->x->fl = 0;
            if (!b) PlayerProgress_StopArrowEffect(o->x);
        }
    }
};
extern "C" Mid_8031bc48 *__dt__17Activity_8031BC48Fv(Mid_8031bc48 *p, short unused) { p->Mid_8031bc48::~Mid_8031bc48(); return p; }

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(O, AT(O, x, Shared_Character, progress) && AT(O, busy, Shared_Character, char_type) && AT(O, mode, Shared_Character, loaded));
