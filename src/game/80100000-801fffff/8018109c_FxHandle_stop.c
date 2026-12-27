/* 8018109c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FxHandle_stop; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8017fec0 and 80180b20 install owner (+0x78) and sample (+0x84). 802643a0 counts the delay (+0x82) down to playback. */
#include "match/ctx.h"
#include "include/sound.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u8 SoundVoice_IsPlaying(SoundVoice *);
extern void SoundVoice_Stop(SoundVoice *);
static inline u8 own(SoundVoice *q, FxHandle *o, void *id) {
    u8 r = 0;
    if (o == q->owner && id == q->sample) r = 1;
    return r;
}
static inline u8 busy(SoundVoice *q, FxHandle *o, void *id) {
    u8 r = 0;
    if (o == q->owner && id == q->sample && (q->delay != 0 || (q->ax != 0 && SoundVoice_IsPlaying(q)))) r = 1;
    return r;
}
static inline u8 active(FxHandle *o) {
    u8 r;
    if (!o->active) r = 0;
    else if (o->channel) r = busy(o->channel->voice, o, o->sample);
    else r = 0;
    return r;
}
static inline void setA(FxHandle *o, u8 v) { o->active = v; }
void FxHandle_stop(FxHandle *o) {
    if (o->channel) {
        if (own(o->channel->voice, o, o->sample) && o->active) {
            if (active(o)) {
                SoundVoice_Stop(o->channel->voice);
                o->channel->priority = 0.0f;
            }
        }
        o->channel = 0;
    }
    setA(o, 0);
}
