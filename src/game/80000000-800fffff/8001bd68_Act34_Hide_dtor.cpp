/* Act34_Hide_dtor @ 8001bd68  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
/* Class table 8031182c: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act34_Hide : Activity {
    virtual ~Act34_Hide();
    virtual void Update();       /* 8001ad18 */
    virtual void AnimEnded();    /* 8001ad1c */
};
Act34_Hide::~Act34_Hide() {}
