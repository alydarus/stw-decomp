/* Act33_RunToAttack_dtor @ 8001bdac  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
/* Class table 80311840: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act33_RunToAttack : Activity {
    virtual ~Act33_RunToAttack();
    virtual void Update();       /* 8001aa1c */
    virtual void AnimEnded();    /* 8001ab4c */
};
Act33_RunToAttack::~Act33_RunToAttack() {}
