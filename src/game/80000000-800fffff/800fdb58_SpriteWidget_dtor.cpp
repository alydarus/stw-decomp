/* 800fdb58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12SpriteWidgetFv */
/* Class table 803231dc: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "include/shared/menu_widget.h"

struct SpriteWidget : Widget {
    virtual ~SpriteWidget();
    virtual void Draw();                        /* +2c 800ef4bc */
};
SpriteWidget::~SpriteWidget() {}
