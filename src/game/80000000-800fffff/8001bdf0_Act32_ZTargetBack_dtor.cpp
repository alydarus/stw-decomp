/* Act32_ZTargetBack_dtor @ 8001bdf0  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80311854 +8, slot 0x1f (z_target_back) in 8001a320. Animation lists 80336fc8, names 803147ec. */
/* Class table 80311854: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act32_ZTargetBack : Activity {
    virtual ~Act32_ZTargetBack();
    virtual void Update();       /* 8001a4d4 */
    virtual void AnimEnded();    /* 8001a760 */
};
Act32_ZTargetBack::~Act32_ZTargetBack() {}
