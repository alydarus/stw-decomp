/* 800fe770 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__8FakeBoolFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_800f43c4(void *);

typedef unsigned char u8;
struct UNI_STRING {
    char *text;
    ~UNI_STRING();    /* 0x80007fb4 */
};
/* a switch of the menu, vtable 0x80323220 */
struct FakeBool {
    UNI_STRING name;
    u8 value;
    int key;
    ~FakeBool();
    virtual void Set(u8 v);    /* 0x800f5dc4 */
    void operator delete(void *p) { fn_800f43c4(p); }
};
FakeBool::~FakeBool() {}
