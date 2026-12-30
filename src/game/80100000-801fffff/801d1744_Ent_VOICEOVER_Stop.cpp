/* Ent_VOICEOVER_Stop @ 801d1744  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_VOICEOVER_Stop; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 173 to 8027041c, which builds this class (vtable 803307f8);
   8006901c holds "ET_VOICEOVER" for the same number, and so does the Xbox build.
   vm5: slot +0x14 of that vtable.
   sda_m6888: the voice-over that speaks (801d1834). show_speaker: when +0x30 is set the speaker at +0x4c is marked in the HUD
   slots (800c6d2c, 800c6fdc). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Entity {    /* vtable 0x80316CF0; its other virtual functions are left out */
    virtual ~Entity() {
        x8 = 0;
        parent = 0;
    }
    u16 id, uid;
    void *x8;
    Entity *parent;
    u16 set_control_id;
    Bits flags12;
};
struct UpdateListEntity : Entity {    /* vtable 0x8031B858 */
    int x14, x18;
    u8 x1c;
    virtual ~UpdateListEntity() {}    /* 0x8009a544 */
};
struct Object {
    virtual ~Object();
};
/* vtable 0x803307F8: a voice-over in the level (ET_VOICEOVER, 8006901c) */
struct VoiceOver : UpdateListEntity {
    char p20[0x10];
    u8 show_speaker;
    char p31[0x17];
    Object *sound;
    Entity *speaker;
    virtual ~VoiceOver();
};
extern VoiceOver *sda_m6888;    /* the one that speaks */
struct Display { char p0[0x1f8]; int speaker_slots; };
extern Display *sda_m7504;
extern "C" void Radar_UnmarkSpeaker(int *, Entity *);
/* vtable 0x803307F8, slot +0x14 */
extern "C" void Stop__13Ent_VOICEOVERFv(VoiceOver *v) {
    if (sda_m6888 == v && v->show_speaker && v->speaker) Radar_UnmarkSpeaker(&sda_m7504->speaker_slots, v->speaker);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Entity, AT(Entity, id, Shared_Entity, target_id) && AT(Entity, uid, Shared_Entity, uid) && AT(Entity, x8, Shared_Entity, name) &&
    AT(Entity, parent, Shared_Entity, parent) && AT(Entity, set_control_id, Shared_Entity, set_control_id) && AT(Entity, flags12, Shared_Entity, ent_flags));
