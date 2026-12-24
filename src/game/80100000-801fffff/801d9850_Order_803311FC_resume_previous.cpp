/* Order_803311FC_resume_previous @ 801d9850  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile-steered match); polished by alydarus (AI-generated: Claude Opus 5.6)
 * Class and method names come from the catalogue symbol f__1TFv. When the object at +0x20 exists and neither of the
 * two top flags of its byte +0x233 is set, it calls Character_SetOrder with the pending item at +0x5c and then virtual slot 70
 * (vtable +0x120) of the object's +0x53c member, or, with no pending item, Character_SetOrder with the object's own +0x554.
 * Grey decision: the second flag test goes through a const reader. Evidence: the DOL loads +0x233 for each bit test
 * (0x801d9870, 0x801d987c) with no store in between; a plain bit-field read reuses the first load. */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
#include "match/ctx.h"
#include "match/N1/vt.h"

struct Flags8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Q;
struct O {
    char p0[0x233];
    Flags8 f233;
    char p234[0x53c - 0x234];
    VO *order_cur;
    char p540[0x554 - 0x540];
    Q *x554;
};

extern "C" void Character_SetOrder(O *o, Q *p, u8 f);

static inline u32 top_flag(const O *o) { return o->f233.b0; }

struct Order_803311FC {
    char p0[0x20];
    O *owner;
    char p24[0x5c - 0x24];
    Q *x5c;
    void resume_previous();
};

void Order_803311FC::resume_previous()
{
    O *o = owner;

    if (o != 0 && !o->f233.b1 && !top_flag(o)) {
        if (x5c != 0) {
            Character_SetOrder(o, x5c, 1);
            owner->order_cur->s70();
        } else {
            Character_SetOrder(o, o->x554, 1);
        }
    }
}
