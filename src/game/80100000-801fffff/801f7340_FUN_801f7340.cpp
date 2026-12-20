/* 801f7340 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f7340 */
//CPP
#include "match/ctx.h"

struct Item { int x0; int state; char p8[0x1b50]; };
struct ItemPool { int size, used; Item *item; };
struct World_m69c0 { char p0[0x94]; ItemPool x94; };
extern World_m69c0 *sda_m69c0;
struct Effect_801F7218 { char p0[0x40]; int handle; };    /* -1 = none, set in 801f72c0 */
extern "C" void fn_80210da0(ItemPool *, int *handle);
extern "C" void fn_801f7340(Effect_801F7218 *e) {
    if (e->handle != -1 && sda_m69c0->x94.item[e->handle].state == 5) fn_80210da0(&sda_m69c0->x94, &e->handle);
}
