/* 800fe620 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__7FakeIntFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_800f43c4(void *);

typedef unsigned char u8;
struct UNI_STRING {
    char *text;
    ~UNI_STRING();    /* 0x80007fb4 */
};
/* a number of the menu, vtable 0x8032322c */
struct FakeInt {
    UNI_STRING name;
    u8 value;
    int key;
    ~FakeInt();
    virtual void Set(u8 v);    /* 0x800f501c */
    void operator delete(void *p) { fn_800f43c4(p); }
};
FakeInt::~FakeInt() {}
