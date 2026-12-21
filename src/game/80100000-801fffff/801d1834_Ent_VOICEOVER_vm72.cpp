/* Ent_VOICEOVER_vm72 @ 801d1834  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   801d1bf0 compares +0x3c unsigned. The 800cd48c declaration follows its integer argument then float, as in 801d1bf0.
   Class: the loader switch of 80067ad0 sends entity type 173 to 8027041c, which builds this class (vtable 803307f8);
   8006901c holds "ET_VOICEOVER" for the same number, and so does the Xbox build.
   vm72: slot +0x120 of that vtable.
   The first voice-over to run claims sda_m6888 and shows its text; it ends after `frames` frames, starts its sound on
   request, stops when the speaker's Character dies (+0x233 & 0x40) or has +0x23a & 0x02, and hides the text when the
   player leaves the radius.
   sound: 8018383c builds it from a sound name; the slots called on it are those of the table 803250ac (+0x14 start at a
   position, +0x1c stop, +0x24 busy).
   text: 801d1694/98 passes +0x28 to strlen; 800cd48c / 800cdef4 put it on and take it off the messages at +0x1ac8.
   priority: 801d1bf0 gives sda_m6888 to the voice-over with the greater +0x3c; 800cd48c compares it with the one shown.
   sda_m6888: the voice-over that speaks (801d1834). show_speaker: when +0x30 is set the speaker at +0x4c is marked in the HUD
   slots (800c6d2c, 800c6fdc).
   speaker is the shared Class_v80316cf0 (+0x98 position, +0xb0 its Character). Earlier review: GPT-6.2 Astra. */
/* GC 801d1694/98 passes +0x28 to strlen. The sound has a deleting destructor at +8 (801d1590); Xbox 121961/1219ad/1219b9 confirms its three other dispatches. */
/* 80183918 installs 803250ac. Its +0xc/+0x20 entries return zero; +0x10/+0x18 forward to the next node. Xbox 1218a8..cd pushes priority before the float duration. */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"

struct V { f32 x, y, z; };
struct Ch {
    char p0[0x233];
    u8 b80 : 1, dead : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
    char p234[0x23a - 0x234];
    u8 c80 : 1, c40 : 1, c20 : 1, c10 : 1, c08 : 1, c04 : 1, gone : 1, c01 : 1;
};
struct Sound {
    virtual ~Sound();
    virtual int vf00c();
    virtual void vf010();
    virtual void start(V *pos, Ch *who);
    virtual void vf018();
    virtual void stop();
    virtual int vf020();
    virtual u8 busy();
};
struct Player { char p0[0x14]; V pos; };
struct Ent_VOICEOVER {
    char p0[0x28];
    const char *text;
    char p2c[4];
    u8 show_speaker;
    char p31[0x3c - 0x31];
    u32 priority;
    char p40[4];
    f32 radius;
    Sound *sound;
    Class_v80316cf0 *speaker;
    u32 frame;
    u32 frames;
    u8 start_sound;
    u8 in_range;
};

extern Ent_VOICEOVER *sda_m6888;
extern char *sda_m7504;
extern f32 sda_m7528;
extern Player *sda_m7708;
extern "C" void fn_800cd48c(char *messages, const char *text, int kind, u32 priority, f32 time);
extern "C" void FUN_800cdef4(char *messages, const char *text, int kind);
extern "C" void fn_800c6d2c(char *speaker_slots, Class_v80316cf0 *e);
extern "C" void fn_800c6fdc(char *speaker_slots, Class_v80316cf0 *e);
extern "C" void Entity_set_enabled(Ent_VOICEOVER *voiceover, int a);
extern "C" void Entity_trigger_self(Ent_VOICEOVER *voiceover);
extern "C" u8 fn_80066434(Class_v80316cf0 *e);

static inline f32 dist2(const V *a, const V *b)
{
    f32 dy = a->y - b->y;
    f32 dx = a->x - b->x;
    f32 dz = a->z - b->z;
    return dx * dx + dy * dy + dz * dz;
}

extern "C" void Ent_VOICEOVER_vm72(Ent_VOICEOVER *voiceover)
{
    Ch *who;
    if (sda_m6888 == 0) {
        sda_m6888 = voiceover;
        fn_800cd48c(sda_m7504 + 0x1ac8, voiceover->text, 1, voiceover->priority, (f32)voiceover->frames * sda_m7528);
        if (voiceover->show_speaker && voiceover->speaker) fn_800c6d2c(sda_m7504 + 0x1f8, voiceover->speaker);
    }
    if (sda_m6888 != voiceover) return;
    voiceover->frame++;
    if (voiceover->frame >= voiceover->frames) {
        Entity_set_enabled(voiceover, 0);
        Entity_trigger_self(voiceover);
        return;
    }
    if (voiceover->start_sound) {
        if (fn_80066434(voiceover->speaker) && voiceover->sound)
            voiceover->sound->start(voiceover->speaker->vf098(), (Ch *)voiceover->speaker->vf0b0());
        voiceover->start_sound = 0;
    }
    if (voiceover->speaker) {
        who = (Ch *)voiceover->speaker->vf0b0();
        if (!fn_80066434(voiceover->speaker)) Entity_set_enabled(voiceover, 0);
        if (who) {
            if (who->dead || who->gone) {
                if (voiceover->sound && voiceover->sound->busy()) voiceover->sound->stop();
                Entity_set_enabled(voiceover, 0);
            }
        }
    }
    if (voiceover->in_range) {
        f32 r2 = voiceover->radius * voiceover->radius;
        Player *p = sda_m7708;
        V *at = voiceover->speaker->vf098();
        if (dist2(at, &p->pos) > r2) {
            voiceover->in_range = 0;
            if (voiceover->sound) voiceover->sound->stop();
            FUN_800cdef4(sda_m7504 + 0x1ac8, voiceover->text, 1);
            if (voiceover->show_speaker && voiceover->speaker) fn_800c6fdc(sda_m7504 + 0x1f8, voiceover->speaker);
        }
    }
}
