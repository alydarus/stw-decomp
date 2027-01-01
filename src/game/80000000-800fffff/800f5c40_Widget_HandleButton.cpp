/* Widget_HandleButton @ 800f5c40  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra), alydarus (AI-generated: Claude Opus 5.6) */
/* GC 80101548 clears ten slots at +0x88. Menu dispatch 80101c00 calls this widget slot with the event index.
   A member of Widget: slot +38 of its class table 803230cc and of the seven tables of its kinds holds this address. */
//CPP
#include "match/ctx.h"
#include "include/shared/menu_widget.h"

/* something a menu item does; next runs after it. Vtable 0x80322e58 */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *a, void *b);
};

void Widget::HandleButton(int event) {
    Action *action = handlers[event];
    if (action) action->Run(this, 0);
}
