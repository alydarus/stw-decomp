/* Act67_NpcAttack_dtor @ 800a8f50  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
/* Class table 8031bb30: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act67_NpcAttack : Activity {
    virtual ~Act67_NpcAttack();
    virtual void Update();       /* 800a88e0 */
    virtual void AnimEnded();    /* 800a8bec */
};
Act67_NpcAttack::~Act67_NpcAttack() {}
