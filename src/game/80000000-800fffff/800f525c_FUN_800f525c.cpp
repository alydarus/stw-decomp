/* 800f525c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Widget_80323110Fv */
//CPP
#include "match/ctx.h"

/* a drawn item of the menu, vtable 0x803230cc */
struct Widget {
    int x0[0x3b];
    virtual ~Widget();    /* 0x800f4778 */
    void operator delete(void *);    /* 0x800f43c4 */
};
struct Widget_80323110 : Widget {
    virtual ~Widget_80323110();
};
Widget_80323110::~Widget_80323110() {}
