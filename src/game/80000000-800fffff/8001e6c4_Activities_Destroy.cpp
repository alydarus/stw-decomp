/* 8001e6c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_Destroy */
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
extern "C" void Activities_Destroy(Activity *a) { delete a; }
