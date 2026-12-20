/* 800f37b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Set__16FakeInt_80322ebcFUc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct String {
    char *text;
    String();     /* 0x80007f3c */
    ~String();    /* 0x80007fb4 */
};
/* a number of the menu, vtable 0x8032322c */
struct FakeInt {
    String name;
    u8 value;
    int key;
    virtual void Set(u8 v);    /* 0x800f501c */
};
extern "C" f32 sda_m6cec;
extern "C" void fn_80159668(int channel, f32 volume);
struct FakeInt_80322ebc : FakeInt {
    virtual void Set(u8 v);
};
void FakeInt_80322ebc::Set(u8 v) {
    FakeInt::Set(v);
    sda_m6cec = v / 255.0f;
    fn_80159668(2, sda_m6cec);
}
