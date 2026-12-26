/* Ent_INFOTEXT_LABELLED_ResetState @ 801d130c  EXACT with GC/2.7 -O4,s (variant cppv) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 132 to 8026e854, which builds this class (vtable 80330924);
   the Xbox build names type 132 ET_INFOTEXT_LABELLED.
   vm37: slot +0x94 of that vtable.
   sound: 8018383c builds it from a sound name; the slots called on it are those of the table 803250ac (+0x14 start at a
   position, +0x1c stop, +0x24 busy). */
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
struct Ent_INFOTEXT_LABELLED {
    char p0[0x30];
    Sound *sound;
    s8 start_sound;
};

extern "C" void ResetState__21Ent_INFOTEXT_LABELLEDFv(Ent_INFOTEXT_LABELLED *infotext) {
    Sound *sound;
    infotext->start_sound = 0;
    sound = infotext->sound;
    if (sound != NULL) {
        sound->stop();
    }
}
