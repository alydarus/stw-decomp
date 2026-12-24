/* Widget_HandleButton @ 800f5c40  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80101548 clears ten slots at +0x88. Menu dispatch 80101c00 calls this widget slot with the event index. */
//CPP
#include "match/ctx.h"

struct Handler_80322e58 {
    char x0[0xc];
    virtual ~Handler_80322e58();
    virtual void on_select(void *owner, int k);
};

struct Widget {
    char x0[0x88];
    Handler_80322e58 *handlers[10];
};

void Widget_HandleButton(Widget *widget, int event) {
    Handler_80322e58 *handler = widget->handlers[event];
    if (handler) handler->on_select(widget, 0);
}
