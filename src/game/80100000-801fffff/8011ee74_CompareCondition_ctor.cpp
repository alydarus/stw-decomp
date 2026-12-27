/* CompareCondition_ctor @ 8011ee74  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
struct Condition {    /* class table 8032328c, all 0 */
    virtual bool Test() = 0;
    Condition() {}
};
struct CompareCondition : Condition {
    virtual bool Test();
    CompareCondition();
};
CompareCondition::CompareCondition() {}
