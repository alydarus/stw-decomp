/* 800f4614 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Run__6ActionFii */
//CPP
#include "match/ctx.h"

/* something a menu item does; next runs after it. Vtable 0x80322e58 */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int a, int b);
};
void Action::Run(int a, int b) {
    if (next) next->Run(a, b);
}
