/* Act6f_StandHold_dtor @ 80012a7c  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
/* Class table 80311640: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act6f_StandHold : Activity {
    virtual ~Act6f_StandHold();
    virtual void Update();       /* 80012a3c */
    virtual void AnimEnded();    /* 80012a40 */
};
Act6f_StandHold::~Act6f_StandHold() {}
