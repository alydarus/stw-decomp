/* 800f538c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13Menu_80322db0Fv */
//CPP
#include "match/ctx.h"

struct String {
    char *text;
    ~String();    /* 0x80007fb4 */
};
struct MenuItemList {
    int x0[5];
    ~MenuItemList();    /* 0x800fff8c */
};
struct Menu_80322db0 {
    String name;
    MenuItemList items;
    virtual ~Menu_80322db0();
    void operator delete(void *);    /* 0x800f43c4 */
};
Menu_80322db0::~Menu_80322db0() {}
