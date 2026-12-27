/* Ent_ACT_CIVILIAN_PANIC_SetState3 @ 80031c20  EXACT GC/2.7 -O4,s -str pool (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued pseudo-C (gotos, raw offsets). Saves the old value of +0x6c in
   +0x70, sets it to 3 and stores 1.0f + the int returned by fn_80206120 at +0x74 (constant 1.0f checked in
   .sdata2 at r2-0x7c40). Then, when +0x7c is set, calls FxHandle_stop(&o->x78) if the inline predicate holds: one
   int result kept in r30 across the call to 80264810 (li r30,0 on every false path, clrlwi. at 80031cfc = u8
   return). The null-pointer else is laid out last (beq 80031cf8) and the identifier at +0x78 is read before
   the first compare (lwz r5 at 80031cac), so it is a local.
   8018109c takes the entire 16-byte link, compares its identifier with node+0x84, clears link+0xc and changes its flag at +8.
   80206120 forwards the seed and upper bound to 8007c1dc, which overwrites r5 before reading it. */
/* Field names: sound_link (8018109c stops the sound of the link). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct B8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } B8;
#include "include/sound.h"
typedef struct O {
    char p0[0x6c];
    int state;
    int prev_state;
    f32 timer;
    FxHandle sound_link;
} O;
extern int sda_m6630;
int Rng_int(int *state, int maximum);
u8 SoundVoice_IsPlaying(SoundVoice *n);
void FxHandle_stop(FxHandle *l);
static inline u8 is_linked(O *o)
{
    int r;
    if (!o->sound_link.active) {
        r = 0;
    } else if (o->sound_link.channel) {
        SoundVoice *n = o->sound_link.channel->voice;
        void *id = o->sound_link.sample;
        r = &o->sound_link == n->owner && id == n->sample && (n->delay != 0 || (n->ax && SoundVoice_IsPlaying(n)));
    } else {
        r = 0;
    }
    return r;
}
void Ent_ACT_CIVILIAN_PANIC_SetState3(O *o)
{
    int prev = o->state;
    o->prev_state = prev;
    o->state = 3;
    o->timer = 1.0f + (f32)Rng_int(&sda_m6630, 3);
    if (o->sound_link.def) {
        if (is_linked(o)) {
            FxHandle_stop(&o->sound_link);
        }
    }
}

