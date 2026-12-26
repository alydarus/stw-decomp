/* Ent_VOICEOVER_ResetState @ 801d1b74  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_VOICEOVER_ResetState; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 173 to 8027041c, which builds this class (vtable 803307f8);
   8006901c holds "ET_VOICEOVER" for the same number, and so does the Xbox build.
   vm37: slot +0x94 of that vtable.
   sound: 8018383c builds it from a sound name; the slots called on it are those of the table 803250ac (+0x14 start at a
   position, +0x1c stop, +0x24 busy). frame: 801d1834 counts +0x50 up to +0x54. */
//CPP
#include "match/ctx.h"

struct Sound {    /* slots of 803250ac */
    virtual ~Sound();
    virtual int vm3();
    virtual void Start();
    virtual void start(f32 *pos, void *character);
    virtual void Trigger();
    virtual void stop();
    virtual int OnMasterDisable();
    virtual u8 busy();
};
struct Ent_VOICEOVER {
    char p0[0x48];
    Sound *sound;
    char p4c[4];
    u32 frame;
    char p54[4];
    u8 start_sound;
    u8 in_range;
};
extern "C" Ent_VOICEOVER *sda13_m6888;    /* the one that speaks */
extern "C" void Entity_remove_from_update_list(Ent_VOICEOVER *voiceover);

extern "C" void ResetState__13Ent_VOICEOVERFv(Ent_VOICEOVER *voiceover) {
    voiceover->start_sound = 0;
    voiceover->frame = 0;
    voiceover->in_range = 0;
    Entity_remove_from_update_list(voiceover);
    if (voiceover->sound && !voiceover->sound->busy()) voiceover->sound->stop();
    sda13_m6888 = 0;
}
