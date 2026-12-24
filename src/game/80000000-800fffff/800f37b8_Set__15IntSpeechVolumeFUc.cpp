/* Set__15IntSpeechVolumeFUc @ 800f37b8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Set__16FakeInt_80322ebcFUc; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "int_speech_volume" (802fa7e9) selects MenuScreen +0xc8 at 801092f4. 800f3ac8 constructs it with 800ff0e8, which sets vtable 80322ebc. FakeInt::Set is 800f501c. */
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
extern "C" void SoundMixer_SetVolume(int channel, f32 volume);
struct IntSpeechVolume : FakeInt {
    virtual void Set(u8 v);
};
void IntSpeechVolume::Set(u8 v) {
    FakeInt::Set(v);
    sda_m6cec = v / 255.0f;
    SoundMixer_SetVolume(2, sda_m6cec);
}
