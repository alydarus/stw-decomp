/* Act0b_Cower_dtor @ 800149e4  EXACT with GC/2.7 -O4,s -str pool (clone of template u3.cpp @ 80013488); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80311754 +8, slots 1/2 (cower1/2) in 800146cc. Animation lists 80336fc8, names 803147ec. */
/* Class table 80311754: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act0b_Cower : Activity {
    virtual ~Act0b_Cower();
    virtual void Update();       /* 80014860 */
    virtual void AnimEnded();    /* 800148c8 */
};
Act0b_Cower::~Act0b_Cower() {
    owner->flags236.b5 = 0;
}
