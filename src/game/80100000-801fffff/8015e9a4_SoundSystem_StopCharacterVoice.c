/* SoundSystem_StopCharacterVoice @ 8015e9a4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The stream fields are those of 0x80159da8 (id at +0x88, playing at +0x82). */
#include "match/ctx.h"
#include "include/sound.h"
typedef unsigned char u8;
typedef unsigned short u16;
extern void *sda_m6ca4;
extern SoundTrigger *sda_m6d94;
extern u8 SoundVoice_IsPlaying(SoundStream *);
extern void SoundTrigger_Stop(SoundTrigger *);
static inline void body(SoundTrigger *q, void *character) {
    u8 ok = 0;
    sda_m6ca4 = character;
    if (q == 0) return;
    {
        SoundStreamChannel *p = q->channel;
        if (p) {
            SoundStream *r = p->voice;
            if (q->sample == r->stream) {
                if (r->delay != 0 || (r->ax != 0 && SoundVoice_IsPlaying(r))) ok = 1;
            }
        }
    }
    if (ok) SoundTrigger_Stop(sda_m6d94);
}
void SoundSystem_StopCharacterVoice(void *x) {
    if (sda_m6ca4 != x) return;
    body(sda_m6d94, 0);
}
