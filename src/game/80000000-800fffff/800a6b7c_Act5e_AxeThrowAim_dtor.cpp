/* Act5e_AxeThrowAim_dtor @ 800a6b7c  EXACT with GC/2.7 -O4,s -str pool (clone of template u3.cpp @ 80013488) */
/* Class table 8031bba8: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act5e_AxeThrowAim : Activity {
    virtual ~Act5e_AxeThrowAim();
    virtual void Update();       /* 800a6958 */
    virtual void AnimEnded();    /* 800a6b40 */
};
Act5e_AxeThrowAim::~Act5e_AxeThrowAim() {
    owner->flags236.b5 = 0;
}
