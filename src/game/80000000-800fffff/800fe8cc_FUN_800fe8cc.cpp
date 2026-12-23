/* 800fe8cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Widget_80323154Fv */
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
struct Widget_80323154 : Widget {
    virtual ~Widget_80323154();
};
Widget_80323154::~Widget_80323154() {}
