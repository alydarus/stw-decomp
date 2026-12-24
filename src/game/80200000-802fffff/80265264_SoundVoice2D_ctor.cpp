/* SoundVoice2D_ctor @ 80265264  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Element constructor or destructor passed to __construct_array in __sinit_b_80264eb0_cpp. */
#include "match/ctx.h"
#include "include/sound.h"
struct SoundVoice2D : SoundVoice {
    SoundVoice2D();
};
struct Vec3 {
    f32 x, y, z;
    Vec3() {}
    void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
};
SoundVoice2D::SoundVoice2D() {
    place.x = 0.0f;
    place.y = 0.0f;
    place.z = 0.0f;
    flags = 0;
    volume = 1.0f;
    level = 1.0f;
    pitch = 1.0f;
    doppler = 1.0f;
    x6c = 1.0f;
    min_distance = 0.0f;
    range = 100.0f;
    owner = 0;
    volume_step = 0.0f;
    steps = 0;
    delay = 0;
    last_distance = 0.0f;
    sample = 0;
}
