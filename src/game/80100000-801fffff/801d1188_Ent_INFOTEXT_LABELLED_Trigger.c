/* Ent_INFOTEXT_LABELLED_Trigger @ 801d1188  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), (0, 0)]) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   80066f40 dispatches the trigger to the entity at slot +0x18.
   Class: the loader switch of 80067ad0 sends entity type 132 to 8026e854, which builds this class (vtable 80330924);
   the Xbox build names type 132 ET_INFOTEXT_LABELLED.
   Trigger: slot +0x18 of that vtable.
   start_sound: 801d11d8 starts the sound at +0x30 when +0x34 is set, and clears it. */
#include "match/ctx.h"

typedef struct Sound Sound;
typedef struct {
    char p0[0x30];
    Sound *sound;
    s8 start_sound;
} Ent_INFOTEXT_LABELLED;

extern u8 Entity_parent_allows(Ent_INFOTEXT_LABELLED *infotext);
extern void SoundHook_OnSpeech_stub(Sound **sound);
extern void Entity_set_enabled(Ent_INFOTEXT_LABELLED *infotext, int enabled);

void Trigger__21Ent_INFOTEXT_LABELLEDFP15EntityInterface(Ent_INFOTEXT_LABELLED *infotext) {
    if (Entity_parent_allows(infotext) != 0) {
        infotext->start_sound = 1;
        SoundHook_OnSpeech_stub(&infotext->sound);
        Entity_set_enabled(infotext, 1);
    }
}
