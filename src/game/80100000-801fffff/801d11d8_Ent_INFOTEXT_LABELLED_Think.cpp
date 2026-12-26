/* Ent_INFOTEXT_LABELLED_Think @ 801d11d8  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 132 to 8026e854, which builds this class (vtable 80330924);
   the Xbox build names type 132 ET_INFOTEXT_LABELLED.
   vm72: slot +0x120 of that vtable.
   text: +0x20 goes to strlen (801d108c) and to the message display (800cd48c, 800d0eb4). frame / frames: 801d11d8 counts +0x24
   up to +0x28. sound: 8018383c builds it from a sound name; the slots called on it are those of the table 803250ac (+0x14 start at a
   position, +0x1c stop, +0x24 busy). */
//CPP
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"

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
struct Ent_INFOTEXT_LABELLED : EntityInterface {
    char p14[0x24 - 0x14];
    u32 frame;
    u32 frames;
    char p2c[4];
    Sound *sound;
    u8 start_sound;
};
extern "C" {
void Entity_set_enabled(Ent_INFOTEXT_LABELLED *infotext, int enabled);
void Entity_trigger_target_as_self(Ent_INFOTEXT_LABELLED *infotext);
void Think__21Ent_INFOTEXT_LABELLEDFv(Ent_INFOTEXT_LABELLED *infotext);
}

void Think__21Ent_INFOTEXT_LABELLEDFv(Ent_INFOTEXT_LABELLED *infotext) {
    f32 pos[3];
    infotext->frame = infotext->frame + 1;
    if (infotext->frame >= infotext->frames) {
        Entity_set_enabled(infotext, 0);
        infotext->ResetState();
        Entity_trigger_target_as_self(infotext);
    } else if (infotext->start_sound != 0) {
        Sound *sound = infotext->sound;
        if (sound != 0) {
            pos[0] = 0.0f; pos[1] = 0.0f; pos[2] = 0.0f;
            sound->start(pos, 0);
        }
        infotext->start_sound = 0;
    }
}
