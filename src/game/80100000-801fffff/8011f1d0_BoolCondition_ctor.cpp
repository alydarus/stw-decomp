/* BoolCondition_ctor @ 8011f1d0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
struct Condition {    /* class table 8032328c, all 0 */
    virtual bool Test() = 0;
    Condition() {}
};
struct BoolCondition : Condition {
    virtual bool Test();
    BoolCondition();
};
BoolCondition::BoolCondition() {}
