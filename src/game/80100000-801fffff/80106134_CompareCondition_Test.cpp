/* CompareCondition_Test @ 80106134  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x803232a0. Compares two small values in the way +8 asks for. */
#include "match/ctx.h"

typedef struct { int x0; u8 value; } Operand;
typedef struct { int x0; Operand *left; int comparison; Operand *right; } Condition;

extern "C" bool CompareCondition_Test(Condition *c) {
    switch (c->comparison) {
    case 0: return c->left->value < c->right->value;
    case 1: return c->left->value > c->right->value;
    case 2: return c->left->value == c->right->value;
    case 3: return c->left->value <= c->right->value;
    case 4: return c->left->value >= c->right->value;
    case 5: return c->left->value != c->right->value;
    }
    return 0;
}
