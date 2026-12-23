/* 800f4728 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__8FakeBoolFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct WString {
    char *text;
    WString();     /* 0x80007f3c */
};
/* a flag of the menu, vtable 0x80323220 */
struct FakeBool {
    WString name;
    u8 value;
    int key;
    FakeBool();
    virtual void Set(u8 v);    /* 0x800f5dc4 */
};
FakeBool::FakeBool() {
    value = 0;
    key = -1;
}
