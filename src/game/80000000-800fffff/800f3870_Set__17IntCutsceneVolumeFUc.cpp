/* Set__17IntCutsceneVolumeFUc @ 800f3870  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Set__16FakeInt_80322ea4FUc; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "int_cutscene_volume" (802fa80c) selects MenuScreen +0xe8 at 801093cc. 800f3ac8 constructs it with 800fefc0, which sets vtable 80322ea4. FakeInt::Set is 800f501c. */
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
extern "C" void SoundMixer_SetVolume(int channel, f32 volume);
struct IntCutsceneVolume : FakeInt {
    virtual void Set(u8 v);
};
void IntCutsceneVolume::Set(u8 v) {
    FakeInt::Set(v);
    SoundMixer_SetVolume(4, v / 255.0f);
}
