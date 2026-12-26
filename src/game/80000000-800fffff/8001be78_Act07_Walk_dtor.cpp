/* Act07_Walk_dtor @ 8001be78  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c) */
/* Class table 803118e0: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act07_Walk : Activity {
    virtual ~Act07_Walk();
    virtual void Update();       /* 80016ccc */
    virtual void AnimEnded();    /* 80016cf8 */
};
Act07_Walk::~Act07_Walk() {}
