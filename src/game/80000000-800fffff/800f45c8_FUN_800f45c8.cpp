/* 800f45c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__7FakeIntFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct UNI_STRING {
    char *text;
    UNI_STRING();     /* 0x80007f3c */
};
/* a number of the menu, vtable 0x8032322c */
struct FakeInt {
    UNI_STRING name;
    u8 value;
    int key;
    FakeInt();
    virtual void Set(u8 v);    /* 0x800f501c */
};
FakeInt::FakeInt() {
    value = 0;
    key = -1;
}
