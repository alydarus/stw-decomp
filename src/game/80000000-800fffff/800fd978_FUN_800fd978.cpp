/* 800fd978 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__9NamedItemFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_800f43c4(void *);

struct UNI_STRING {
    char *text;
    ~UNI_STRING();    /* 0x80007fb4 */
};
/* an element of the list that 800fd90c clears: 8 bytes */
struct NamedItem {
    UNI_STRING name;
    void *item;
    ~NamedItem();
    void operator delete(void *p) { fn_800f43c4(p); }
};
NamedItem::~NamedItem() {}
