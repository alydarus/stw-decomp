/* fn_801d108c @ 801d108c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d108c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 132 to 8026e854, which builds this class (vtable 80330924);
   the Xbox build names type 132 ET_INFOTEXT_LABELLED.
   init: the loader calls it on the new object right after its constructor.
   text: +0x20 goes to strlen (801d108c) and to the message display (800cd48c, 800d0eb4). frame / frames: 801d11d8 counts +0x24
   up to +0x28. sound: 8018383c builds it from a sound name; the slots called on it are those of the table 803250ac (+0x14 start at a
   position, +0x1c stop, +0x24 busy).
   SDA words: r13-0x7d28 the least duration, r13-0x8000 the frames a second, r2-0x4cd8 the time per letter. */
#include "match/ctx.h"

typedef struct Sound Sound;
typedef struct {
    char p0[0x20];
    char *text;
    u32 frame;
    u32 frames;
    u8 as_text_pair;    /* 801d134c: shown through 800d0eb4 instead of 800cd48c */
    char p2d[3];
    Sound *sound;
} Ent_INFOTEXT_LABELLED;

extern u32 sda_m7d28;
extern f32 sda_m8000;
extern f32 sda2_m4cd8;
extern void fn_8018383c(char *name, Sound **sound, int);
extern void fn_8015f5c4(Sound **sound, char *name);
extern u32 fn_802cd3cc(char *text);
extern u32 fn_802c3318(f32 value);
extern u32 fn_8003c95c(u32 *a, u32 *b);

void fn_801d108c(Ent_INFOTEXT_LABELLED *infotext, char *text, u32 duration, char *sound_name, u8 as_text_pair) {
    infotext->text = text;
    fn_8018383c(sound_name, &infotext->sound, 0);
    fn_8015f5c4(&infotext->sound, sound_name);
    infotext->frame = 0;
    infotext->frames = duration;
    infotext->as_text_pair = as_text_pair;
    if (infotext->frames == 0) {
        u32 length = fn_802c3318(sda2_m4cd8 * (f32)fn_802cd3cc(infotext->text));
        infotext->frames = fn_8003c95c(&sda_m7d28, &length);
    }
    infotext->frames = fn_802c3318((f32)infotext->frames * sda_m8000);
}
