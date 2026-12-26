/* Act06_Run_dtor @ 8001bebc  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
/* Class table 803118f4: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act06_Run : Activity {
    virtual ~Act06_Run();
    virtual void Update();       /* 80016a0c */
    virtual void AnimEnded();    /* 80016ac0 */
};
Act06_Run::~Act06_Run() {}
