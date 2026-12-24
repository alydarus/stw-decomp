/* Set__12IntSfxVolumeFUc @ 800f375c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Set__16FakeInt_80322ec8FUc; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "int_sfx_volume" (802fa7da) selects MenuScreen +0xb8 at 80109288. 800f3ac8 constructs it with 800ff17c, which sets vtable 80322ec8. FakeInt::Set is 800f501c. */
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
extern "C" f32 sda_m6ce8;
extern "C" void SoundMixer_SetVolume(int channel, f32 volume);
struct IntSfxVolume : FakeInt {
    virtual void Set(u8 v);
};
void IntSfxVolume::Set(u8 v) {
    FakeInt::Set(v);
    sda_m6ce8 = v / 255.0f;
    SoundMixer_SetVolume(3, sda_m6ce8);
}
