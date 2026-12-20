/* 80022bbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__8ActivityFv */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Character {
    char p0[0x30c - 0x0];
    u8 x30c;
};
struct Activity {
    int x0;
    Character *owner;
    int x8;
    virtual ~Activity();
    static void operator delete(void *) {}      /* activities live inside the character: no free in the DOL */
};
/* vtable 80311958 */
Activity::~Activity() {
    if (owner) owner->x30c = 0;
}
