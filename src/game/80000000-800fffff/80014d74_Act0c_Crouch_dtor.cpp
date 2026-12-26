/* Act0c_Crouch_dtor @ 80014d74  EXACT with GC/2.7 -O4,s -str pool (clone of template u3.cpp @ 80013488); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80311740 +8, slots 0x77-79 (crouching) in 80014a3c. Animation lists 80336fc8, names 803147ec. */
/* Class table 80311740: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act0c_Crouch : Activity {
    virtual ~Act0c_Crouch();
    virtual void Update();       /* 80014bc0 */
    virtual void AnimEnded();    /* 80014c28 */
};
Act0c_Crouch::~Act0c_Crouch() {
    owner->flags236.b5 = 0;
}
