/* BoolCondition_Test @ 80106128  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x803232ac. */
#include "match/ctx.h"
struct Condition {    /* class table 8032328c, all 0 */
    virtual bool Test() = 0;
};
struct BoolOperand { int x0; bool value; };
struct BoolCondition : Condition {    /* its class table, 803232a4, is written with this source */
    virtual bool Test();
    BoolOperand *operand;
};
bool BoolCondition::Test() {
    return operand->value;
}
