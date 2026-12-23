/* __dt__10LineWidgetFv @ 800f525c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Widget_80323110Fv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "LINE" at 802fa878 selects 801124ac at 80109a54. Its constructor 80111e4c installs 80323110, and this destructor calls Widget::~Widget (800f4778). */
//CPP
#include "match/ctx.h"
extern "C" void fn_800f43c4(void *);

/* a drawn item of the menu, vtable 0x803230cc */
struct Widget {
    int x0[0x3b];
    virtual ~Widget();    /* 0x800f4778 */
    void operator delete(void *p) { fn_800f43c4(p); }
};
struct LineWidget : Widget {
    virtual ~LineWidget();
};
LineWidget::~LineWidget() {}
