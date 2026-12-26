/* Act00_FrameWait_v1_dtor @ 80013488  EXACT with GC/2.7 -O4,s -str pool (clone of template u3.cpp @ 80013488) */
/* Class table 803117cc: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act00_FrameWait_v1 : Activity {
    virtual ~Act00_FrameWait_v1();
    virtual void Update();       /* 80013134 */
    virtual void AnimEnded();    /* 800131f4 */
};
Act00_FrameWait_v1::~Act00_FrameWait_v1() {
    owner->flags236.b5 = 0;
}
