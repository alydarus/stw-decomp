/* __dt__9MenuItemsFv @ 800f538c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13Menu_80322db0Fv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "ITEMS" at 802fa772 selects 80114e08 at 80108450. Its constructor 801151b8 installs 80322db0. 800fff8c destroys the WidgetList at +4. */
//CPP
#include "match/ctx.h"

extern "C" void fn_800f43c4(void *);
struct UNI_STRING {
    char *text;
    ~UNI_STRING();    /* 0x80007fb4 */
};
struct WidgetList {
    int x0[5];
    ~WidgetList();    /* 0x800fff8c */
};
struct MenuItems {
    UNI_STRING name;
    WidgetList items;
    virtual ~MenuItems();
    void operator delete(void *p) { fn_800f43c4(p); }
};
MenuItems::~MenuItems() {}
