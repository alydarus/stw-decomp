/* SoundLevel_ctor @ 802651f8, SoundVoice3D_ctor @ 8026520c, SoundVoice2D_ctor @ 80265264, SoundStreamVoice_ctor @ 802652bc
   EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Constructors of the mixer levels at 0x8044ab24 and of the voices at 0x80449aa0 to 0x8044ab24 (SoundVoices_Update 802643a0); the static
   initialiser 80264eb0 passes them to __construct_array. Their own source because they stand behind Matrix_InvertAffine in main.dol. */
#include "match/ctx.h"

/* members as in include/sound.h (SoundVoice); the class names come from the initialiser */
struct Base {
    char p0[0x44];
    f32 last_distance;
    f32 place_x, place_y, place_z;
    int place_w;                /* the constructor leaves it as it is */
    int flags;
    f32 volume, level, pitch, doppler, x6c;
    f32 min_distance, range;
    int owner;
    f32 volume_step;
    u16 steps, delay;
    Base() {
        place_x = 0.0f;
        place_y = 0.0f;
        place_z = 0.0f;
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
    }
};
struct SoundStreamVoice : Base {
    int sample;
    int stream;
    SoundStreamVoice();
};
struct SoundVoice2D : Base {
    int sample;
    SoundVoice2D();
};
struct SoundVoice3D : Base {
    int sample;
    SoundVoice3D();
};
struct SoundLevel {
    int x0;
    f32 x4;
    SoundLevel();
};

SoundLevel::SoundLevel() : x0(0), x4(0.0f) {}
SoundVoice3D::SoundVoice3D() { sample = 0; }
SoundVoice2D::SoundVoice2D() { sample = 0; }
SoundStreamVoice::SoundStreamVoice() { stream = 0; }
