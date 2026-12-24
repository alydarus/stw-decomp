/* SoundStreamVoice_ctor @ 802652bc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Element constructor or destructor passed to __construct_array in __sinit_b_80264eb0_cpp. */
#include "match/ctx.h"
struct Vec3 {
    f32 x, y, z;
    Vec3() {}
    void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
};
struct SoundStreamVoice {
    char p0[0x44];
    f32 x44, x48, x4c, x50;
    char p54[4];
    int x58;
    f32 x5c, x60, x64, x68, x6c, x70, x74;
    int x78;
    f32 x7c;
    s16 x80, x82;
    int x84, x88;    /* x84 is not set here */
    SoundStreamVoice();
};
SoundStreamVoice::SoundStreamVoice() {
    x48 = 0.0f;
    x4c = 0.0f;
    x50 = 0.0f;
    x58 = 0;
    x5c = 1.0f;
    x60 = 1.0f;
    x64 = 1.0f;
    x68 = 1.0f;
    x6c = 1.0f;
    x70 = 0.0f;
    x74 = 100.0f;
    x78 = 0;
    x7c = 0.0f;
    x80 = 0;
    x82 = 0;
    x44 = 0.0f;
    x88 = 0;
}
