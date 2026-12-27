/* Ent_VOICEOVER_EnabledChanged @ 801d1bf0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_VOICEOVER_EnabledChanged; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   voiceover: the ET_VOICEOVER object; its slots +0x1c..+0x28 (801d1af4..801d1b54) call this.
   Fields as in 801d1834. priority: here the voice-over with the greater +0x3c takes over.
   sda_m6888: the voice-over that speaks (801d1834). show_speaker: when +0x30 is set the speaker at +0x4c is marked in the HUD
   slots (800c6d2c, 800c6fdc). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned int u32;
#define D10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct OwnEntity {
    D10(a) D10(b) D10(c)
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual V3 *pos();
};
struct Ent_VOICEOVER {
    char p0[0x1c];
    u8 active;    /* set and cleared by 80066840 / 800668a0 */
    char p1d[0x28 - 0x1d];
    void *text;
    char p2c[4];
    u8 show_speaker;
    char p31[0x3c - 0x31];
    u32 priority;
    char p40[4];
    float radius;
    char p48[4];
    OwnEntity *speaker;
    int frame;
    u32 frames;
    u8 start_sound;
    u8 in_range;
};
extern Ent_VOICEOVER *sda_m6888;
extern Character *sda_m7708;
extern char *sda_m7504;
extern float sda_m7528;
extern "C" {
u8 Entity_is_enabled_with_parents(Ent_VOICEOVER *);
void Entity_set_enabled(Ent_VOICEOVER *, int);
void Entity_add_to_update_list(Ent_VOICEOVER *);
void Entity_remove_from_update_list(Ent_VOICEOVER *);
void Show__8MessagesFPCciUif(char *, void *, int, u32, float);
void Radar_MarkSpeaker(char *, OwnEntity *);
void Remove__8MessagesFPCci(char *, void *, int);
void Radar_UnmarkSpeaker(char *, OwnEntity *);
}
extern "C" void Ent_VOICEOVER_EnabledChanged(Ent_VOICEOVER *voiceover) {
    if (Entity_is_enabled_with_parents(voiceover) && !voiceover->active) {
        if (sda_m6888 == 0) sda_m6888 = voiceover;
        if (sda_m6888 != voiceover && sda_m6888->priority < voiceover->priority) {
            Entity_set_enabled(sda_m6888, 0);
            sda_m6888 = voiceover;
        }
        voiceover->frame = 0;
        Entity_add_to_update_list(voiceover);
        voiceover->in_range = 0;
        Character *c;
        u8 near = 1;
        if (voiceover->radius > 0.0f) {
            voiceover->in_range = 1;
            float r2 = voiceover->radius * voiceover->radius;
            c = sda_m7708;
            V3 *p = voiceover->speaker->pos();
            float dx, dy, dz;
            dy = p->y - c->pos.y;
            dx = p->x - c->pos.x;
            dz = p->z - c->pos.z;
            if (dx * dx + dy * dy + dz * dz > r2) near = 0;
        }
        if (sda_m6888 == voiceover) {
            if (near) Show__8MessagesFPCciUif(sda_m7504 + 0x1ac8, voiceover->text, 1, voiceover->priority, (float)voiceover->frames * sda_m7528);
            if (voiceover->show_speaker && voiceover->speaker) Radar_MarkSpeaker(sda_m7504 + 0x1f8, voiceover->speaker);
        }
    } else if (!Entity_is_enabled_with_parents(voiceover) && voiceover->active) {
        voiceover->start_sound = 0;
        voiceover->frame = 0;
        voiceover->in_range = 0;
        Entity_remove_from_update_list(voiceover);
        if (sda_m6888 == voiceover) {
            sda_m6888 = 0;
            Remove__8MessagesFPCci(sda_m7504 + 0x1ac8, voiceover->text, 1);
            if (voiceover->show_speaker && voiceover->speaker) Radar_UnmarkSpeaker(sda_m7504 + 0x1f8, voiceover->speaker);
        }
    }
}
