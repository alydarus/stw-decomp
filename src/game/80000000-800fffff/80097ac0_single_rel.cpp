/* single_rel @ 80097ac0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Ref { int n; };
struct A { Ref *ref; ~A() { if (ref) ref->n--; } };
struct B { void fin(); ~B() { fin(); } };
extern unsigned char gf; extern A *ga; extern B *gb;
struct T { int x; ~T(); };
T::~T() {
    if (gf) {
        if (ga) {
            delete ga;
            ga = 0;
        }
        delete gb;
        gf = 0;
    }
}
