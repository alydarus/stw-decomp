/* 801017dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Widget_80323390Fv */
//CPP
#include "match/ctx.h"

extern "C" void fn_80268d78(void *);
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
    void operator delete(void *p) { fn_80268d78(p); }
};
struct Widget_80323390 : Widget {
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
    virtual ~Widget_80323390();
};
Widget_80323390::~Widget_80323390() {
    if (x120) {
        fn_80268d78(x120);
        fn_80268d78(x124);
        fn_80268d78(x128);
        fn_80268d78(x12c);
        fn_80268d78(x130);
        fn_80268d78(x134);
        fn_80268d78(x138);
        fn_80268d78(x13c);
        fn_80268d78(x140);
        fn_80268d78(x144);
        x120 = 0;
    }
}
