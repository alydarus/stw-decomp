/* 800fe8cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12SliderWidgetFv */
//CPP
#include "match/ctx.h"

struct String {
    char *text;
    ~String();    /* 0x80007fb4 */
};
/* a drawn item of the menu, vtable 0x803230cc */
struct Widget {
    int x0[0x20];
    String name;
    int x84[0x1a];
    virtual ~Widget();    /* 0x800f4778 */
};
struct SliderWidget : Widget {
    virtual ~SliderWidget();
};
SliderWidget::~SliderWidget() {}
