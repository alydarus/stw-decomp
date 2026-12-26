/* Act0d_Celebrate_dtor @ 800151c8  EXACT with GC/2.7 -O4,s -str pool (clone of template u3.cpp @ 80013488); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8031172c +8, slots 0x101-103 (Celebration) in 80014f68. Animation lists 80336fc8, names 803147ec. */
/* Class table 8031172c: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act0d_Celebrate : Activity {
    virtual ~Act0d_Celebrate();
    virtual void Update();       /* 80014ef0 */
    virtual void AnimEnded();    /* 80014f68 */
};
Act0d_Celebrate::~Act0d_Celebrate() {
    owner->flags236.b5 = 0;
}
