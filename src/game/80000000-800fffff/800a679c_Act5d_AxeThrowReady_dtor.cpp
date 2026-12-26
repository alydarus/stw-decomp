/* Act5d_AxeThrowReady_dtor @ 800a679c  EXACT with GC/2.7 -O4,s -str pool (clone of template u3.cpp @ 80013488) */
/* Class table 8031bbbc: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act5d_AxeThrowReady : Activity {
    virtual ~Act5d_AxeThrowReady();
    virtual void Update();       /* 800a667c */
    virtual void AnimEnded();    /* 800a66a4 */
};
Act5d_AxeThrowReady::~Act5d_AxeThrowReady() {
    owner->flags236.b5 = 0;
}
