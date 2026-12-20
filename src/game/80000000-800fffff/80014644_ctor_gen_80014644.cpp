/* 80014644 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__17Activity_80311768Fv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x233];
    Bits x233;
    Bits x234;
    u8 x235;
    Bits x236;
};
struct Activity {
    int x0;
    Character *owner;
    int x8;
    virtual ~Activity();
    static void operator delete(void *) {}      /* activities live inside the character: no free in the DOL */
};
/* vtable 80311768 */
struct Activity_80311768 : Activity {
    virtual ~Activity_80311768();
};
Activity_80311768::~Activity_80311768() {
    owner->x236.b2 = 0;
    owner->x234.b7 = 0;
    Character *c = owner;
    c->x233.b1 = 1;
    c->x233.b0 = 0;
}
