/* 800d8368 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PauseMenus_Update */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Screen {
    virtual void Open();
    virtual void Draw();
};
struct Menus { Screen *open; };
struct Profile { char p0[0x20]; u8 volume; }; /* x20: volume of channel 3, as in 800f375c */
extern "C" Profile D_803a7ed0;
extern "C" void SoundMixer_SetVolume(int, f32);
extern "C" void PauseMenus_Update(Menus *m) {
    if (m->open) {
        SoundMixer_SetVolume(3, D_803a7ed0.volume / 255.0f);
        m->open->Draw();
    }
}
