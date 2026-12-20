/* 80056720 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80056720 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
struct Progress {
    char p0[0x2f4];
    int handle;
};
struct Game {
    char p0[0x134];
    char x134[4];
};
extern Game *sda_m69c0;
extern "C" void fn_802755d0(void *, int *);
extern "C" void fn_80056720(Progress *p) {
    if (p->handle != -1) fn_802755d0(sda_m69c0->x134, &p->handle);
}
