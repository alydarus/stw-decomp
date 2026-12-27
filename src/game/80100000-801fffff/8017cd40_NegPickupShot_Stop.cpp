/* NegPickupShot_Stop @ 8017cd40  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a nearauto match)
 * Xbox pair 0x12ae40. Sound stop: it clears the two state bits of +0x30 (Xbox clears both with one and 0xfc), releases
 * the handle at +0x38 through the manager at sda13_m69c0 (+0x104) and, if the voice at +0x3c is still streaming,
 * stops it (FxHandle_stop). On Xbox the streaming test works from the voice itself (this = +0x3c, flag at +8, stream
 * pointer at +0xc), as here. The voice and its id are passed to the ownership test as arguments, which is why the DOL
 * loads both before the first comparison (0x8017cdb0/0x8017cdb4).
 * Grey decision: SoundStream_is_active keeps its published s32 return type; the DOL tests only the low byte
 * (clrlwi. at 0x8017cdf0), hence the (u8).
 * GC 80219840/4c/60 reads the handle pool at +8/+4/+0xc; 80181174 writes the float at handle+8 and 8018117c clears voice+0xc. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"
#include "include/sound.h"

typedef struct Mgr { char p0[0x104]; char handles[0x10]; } Mgr;
typedef struct Sound {
    char p0[0x30];
    u8 playing : 1;
    u8 paused : 1;
    char p31[0x38 - 0x31];
    int handle;
    FxHandle voice;
} Sound;

extern Mgr *sda13_m69c0;
extern "C" void PriestessesAttacking_Stop(void *handles, int *h);
extern "C" s32 SoundVoice_IsPlaying(SoundVoice *s);
extern "C" void FxHandle_stop(FxHandle *v);

static inline u8 stream_owned(SoundVoice *st, FxHandle *v, void *id)
{
    u8 live = 0;
    if (v == st->owner && id == st->sample
        && (st->delay != 0 || (st->ax != 0 && (u8)SoundVoice_IsPlaying(st)))) {
        live = 1;
    }
    return live;
}

static inline u8 voice_streaming(FxHandle *v)
{
    u8 live;
    if (!v->active) {
        live = 0;
    } else if (v->channel != 0) {
        live = stream_owned(v->channel->voice, v, v->sample);
    } else {
        live = 0;
    }
    return live;
}

extern "C" void NegPickupShot_Stop(Sound *s)
{
    s->paused = 0;
    s->playing = 0;
    if (s->handle != -1) {
        PriestessesAttacking_Stop(sda13_m69c0->handles, &s->handle);
    }
    if (voice_streaming(&s->voice)) {
        FxHandle_stop(&s->voice);
    }
}
