/* Act31_ZTargetForward_dtor @ 8001be34  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80311868 +8, slot 0x1d (z_target_forward) in 80019ed0. Animation lists 80336fc8, names 803147ec. */
/* Class table 80311868: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act31_ZTargetForward : Activity {
    virtual ~Act31_ZTargetForward();
    virtual void Update();       /* 8001a084 */
    virtual void AnimEnded();    /* 8001a2e4 */
};
Act31_ZTargetForward::~Act31_ZTargetForward() {}
