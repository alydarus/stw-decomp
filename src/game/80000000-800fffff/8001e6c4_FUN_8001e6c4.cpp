/* 8001e6c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8001e6c4 */
//CPP
#include "match/ctx.h"

struct Character;
struct Activity {
    int flags;
    Character *owner;
    int id;
    virtual ~Activity();
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
extern "C" void fn_8001e6c4(Activity *a) { delete a; }
