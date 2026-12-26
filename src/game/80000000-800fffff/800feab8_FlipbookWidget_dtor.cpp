/* 800feab8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__14FlipbookWidgetFv */
/* Class table 80323198: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "include/shared/menu_widget.h"

/* a list of 268-byte elements */
struct FlipbookFrameList {
    int x0[5];
    ~FlipbookFrameList();
};
struct FlipbookWidget : Widget {
    virtual ~FlipbookWidget();
    FlipbookFrameList xf0;
    virtual void Run();                         /* +20 800f5c9c */
    virtual void Draw();                        /* +2c 800ef78c */
    virtual void SetHidden(u8);                 /* +3c 800f5d54 */
    virtual void SetLocked(u8);                 /* +40 800f5d8c */
};
FlipbookWidget::~FlipbookWidget() {}
