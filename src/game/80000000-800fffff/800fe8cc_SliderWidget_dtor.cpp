/* 800fe8cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12SliderWidgetFv */
/* Class table 80323154: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "include/shared/menu_widget.h"

struct SliderWidget : Widget {
    virtual ~SliderWidget();
    virtual void Draw();                        /* +2c 800efa34 */
};
SliderWidget::~SliderWidget() {}
