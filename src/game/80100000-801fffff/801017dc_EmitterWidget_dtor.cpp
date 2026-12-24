/* 801017dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13EmitterWidgetFv */
//CPP
#include "match/ctx.h"

extern "C" void Memory_Free(void *);
struct UNI_STRING {
    char *text;
    ~UNI_STRING();    /* 0x80007fb4 */
};
/* a drawn item of the menu, vtable 0x803230cc */
struct Widget {
    int x0[0x20];
    UNI_STRING name;
    int x84[0x1a];
    virtual ~Widget() {}
    void operator delete(void *p) { Memory_Free(p); }
};
struct EmitterWidget : Widget {
    int xf0[12];
    /* allocated together; the first one tells whether the others are there */
    void *x120;
    void *x124;
    void *x128;
    void *x12c;
    void *x130;
    void *x134;
    void *x138;
    void *x13c;
    void *x140;
    void *x144;
    virtual ~EmitterWidget();
};
EmitterWidget::~EmitterWidget() {
    if (x120) {
        Memory_Free(x120);
        Memory_Free(x124);
        Memory_Free(x128);
        Memory_Free(x12c);
        Memory_Free(x130);
        Memory_Free(x134);
        Memory_Free(x138);
        Memory_Free(x13c);
        Memory_Free(x140);
        Memory_Free(x144);
        x120 = 0;
    }
}
