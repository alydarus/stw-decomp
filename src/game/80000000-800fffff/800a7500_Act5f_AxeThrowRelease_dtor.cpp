/* Act5f_AxeThrowRelease_dtor @ 800a7500  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
/* Class table 8031bb94: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act5f_AxeThrowRelease : Activity {
    virtual ~Act5f_AxeThrowRelease();
    virtual void Update();       /* 800a6f90 */
    virtual void AnimEnded();    /* 800a73f8 */
};
Act5f_AxeThrowRelease::~Act5f_AxeThrowRelease() {}
