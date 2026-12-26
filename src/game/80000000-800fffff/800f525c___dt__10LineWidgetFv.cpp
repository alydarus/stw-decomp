/* __dt__10LineWidgetFv @ 800f525c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Widget_80323110Fv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Class table 80323110: the class declares its destructor first, so the compiler writes the table with this source. */
/* GC "LINE" at 802fa878 selects 801124ac at 80109a54. Its constructor 80111e4c installs 80323110, and this destructor calls Widget::~Widget (800f4778). */
//CPP
#include "match/ctx.h"
#include "include/shared/menu_widget.h"

struct LineWidget : Widget {
    virtual ~LineWidget();
    virtual void Draw();                        /* +2c 800efcfc */
};
LineWidget::~LineWidget() {}
