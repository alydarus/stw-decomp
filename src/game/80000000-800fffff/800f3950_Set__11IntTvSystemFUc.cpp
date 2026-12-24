/* Set__11IntTvSystemFUc @ 800f3950  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Set__16FakeInt_80322e80FUc; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "int_tv_system" (802fa831) selects MenuScreen +0x108 at 801094a4. 800f3ac8 constructs it with 800fee98, which sets vtable 80322e80. FakeInt::Set is 800f501c. */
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
struct Screen { char p0[0xb4]; f32 scaleY; };
struct Game;
struct Clock;
extern "C" {
extern Screen *sda_m74e0;
extern Game D_80365d8c;
extern Clock D_80360434;
void Video_SetEuRgb60(Game *, int mode);     /* sets the video mode, 1 is 60 Hz */
void Video_SetFrameRate(Clock *, int mode);    /* sets the frame rate */
}
struct IntTvSystem : FakeInt {
    virtual void Set(u8 v);
};
void IntTvSystem::Set(u8 v) {
    switch (v) {
    case 1:
        sda_m74e0->scaleY = 1.0f;
        Video_SetEuRgb60(&D_80365d8c, 1);
        Video_SetFrameRate(&D_80360434, 1);
        break;
    case 0:
        Video_SetEuRgb60(&D_80365d8c, 0);
        Video_SetFrameRate(&D_80360434, 0);
        sda_m74e0->scaleY = 1.0f;
        break;
    }
    FakeInt::Set(v);
}
