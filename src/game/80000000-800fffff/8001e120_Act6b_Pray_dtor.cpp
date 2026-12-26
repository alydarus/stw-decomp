/* Act6b_Pray_dtor @ 8001e120  EXACT with GC/2.7 -O4,s -str pool (clone of template u3.cpp @ 80013488); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80311908 +8, slot 0x7d (Sparky_Pray) in 8001df64. Animation lists 80336fc8, names 803147ec. */
/* Class table 80311908: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act6b_Pray : Activity {
    virtual ~Act6b_Pray();
    virtual void Update();       /* 8001e178 */
    virtual void AnimEnded();    /* 8001e440 */
};
Act6b_Pray::~Act6b_Pray() {
    owner->flags236.b5 = 0;
}
