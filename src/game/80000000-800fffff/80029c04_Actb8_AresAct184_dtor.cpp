/* 80029c04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__17Activity_80311b48Fv */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x233 - 0x0];
    Bits x233;
    Bits x234;
    char p235[0x236 - 0x235];
    Bits x236;
    char p237[0x5d0 - 0x237];
    Bits x5d0;
};
struct Activity {
    int x0;
    Character *owner;
    int x8;
    virtual ~Activity();
    static void operator delete(void *) {}      /* activities live inside the character: no free in the DOL */
};
/* vtable 80311b48 */
struct Activity_80311b48 : Activity {
    virtual ~Activity_80311b48();
};
Activity_80311b48::~Activity_80311b48() {
    owner->x233.b1 = 1;
    owner->x233.b0 = 0;
    owner->x236.b5 = 1;
    owner->x5d0.b4 = 0;
    owner->x234.b7 = 0;
}
