/* 800f4778 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__6WidgetFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_800f43c4(void *);

struct UNI_STRING {
    char *text;
    ~UNI_STRING();    /* 0x80007fb4 */
};
/* a drawn item of the menu, vtable 0x803230cc */
struct Widget {
    int x0[0x20];
    UNI_STRING name;
    int x84[0x1a];
    virtual ~Widget();
    void operator delete(void *p) { fn_800f43c4(p); }
};
Widget::~Widget() {}
