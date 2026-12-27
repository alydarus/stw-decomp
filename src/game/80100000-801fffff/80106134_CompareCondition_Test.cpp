/* CompareCondition_Test @ 80106134  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x803232a0. Compares two small values in the way +8 asks for. */
#include "match/ctx.h"
struct Condition {    /* class table 8032328c, all 0 */
    virtual bool Test() = 0;
};

typedef struct { int x0; u8 value; } Operand;
class CompareCondition : public Condition {    /* its class table, 80323298, is written with this source */
public:
    virtual bool Test();                                                                            /* 80106134 */
    Operand *left;
    int comparison;
    Operand *right;
};
bool CompareCondition::Test() {
    switch (comparison) {
    case 0: return left->value < right->value;
    case 1: return left->value > right->value;
    case 2: return left->value == right->value;
    case 3: return left->value <= right->value;
    case 4: return left->value >= right->value;
    case 5: return left->value != right->value;
    }
    return 0;
}
