/* 800f4614 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Run__6ActionFPvPv */
//CPP
#include "match/ctx.h"

/* something a menu item does; next runs after it. Vtable 0x80322e58 */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *a, void *b);
};
void Action::Run(void *a, void *b) {
    if (next) next->Run(a, b);
}
