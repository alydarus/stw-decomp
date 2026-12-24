/* 800feab8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__14FlipbookWidgetFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_800f43c4(void *);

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
    void operator delete(void *p) { fn_800f43c4(p); }
};
/* a list of 268-byte elements */
struct FlipbookFrameList {
    int x0[5];
    ~FlipbookFrameList();
};
struct FlipbookWidget : Widget {
    FlipbookFrameList xf0;
    virtual ~FlipbookWidget();
};
FlipbookWidget::~FlipbookWidget() {}
