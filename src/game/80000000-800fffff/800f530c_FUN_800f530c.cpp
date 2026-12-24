/* 800f530c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__8MenuPageFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_800f43c4(void *);

struct UNI_STRING {
    char *text;
    ~UNI_STRING();    /* 0x80007fb4 */
};
struct MenuItemList {
    int x0[5];
    ~MenuItemList();    /* 0x800fff8c */
};
struct ActionList {
    int x0[5];
    ~ActionList();    /* 0x80100060 */
};
/* vtable 0x80322dbc */
struct MenuPage {
    UNI_STRING name;
    MenuItemList items;
    ActionList x18;
    ActionList x2c;
    int x40[11];
    virtual ~MenuPage();
    void operator delete(void *p) { fn_800f43c4(p); }
};
MenuPage::~MenuPage() {}
