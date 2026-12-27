/* FxHandle2D_stop @ 80180180  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Rewritten from its structural twin 8018109c (same tests; there the float at +0x8 is cleared and the flag is cleared
 * after the block), in the earlier public revision e42a817. Shape checked against the Xbox counterpart 0x000165e0
 *: owner/id test, flag bit, then an out-of-line playing test (0x00016430 there, the playing() inline here),
 * stop, +0x4 = 0, flag cleared inside the block, +0xc = 0. Bit 0x80 of +0x8 is the first bit-field member.
 * GC 8018021c tests only the low byte of SoundVoice_IsPlaying; 80264828/80264838 dereference the stream and read +0x146.
 * GC 80180218 calls SoundVoice_IsPlaying at 80264810.
 * GC 80180240 calls SoundVoice_Stop at 8026498c; the callee clears two halfwords in the stream.
 */
/* Names: the voice as in 802643a0 and 8026488c; owner and sample are written by FxHandle2D_play 8017fec0. */
#include "match/ctx.h"
#include "include/sound.h"

extern "C" {

extern u8 SoundVoice_IsPlaying(SoundVoice *);
extern void SoundVoice_Stop(SoundVoice *);

static inline u8 owns(SoundVoice *q, FxHandle2D *o, void *sample) {
    u8 r = 0;

    if (o == q->owner && sample == q->sample) {
        r = 1;
    }
    return r;
}

static inline u8 voice_playing(SoundVoice *q, FxHandle2D *o, void *sample) {
    u8 r = 0;

    if (o == q->owner && sample == q->sample && (q->delay != 0 || (q->ax != 0 && SoundVoice_IsPlaying(q)))) {
        r = 1;
    }
    return r;
}

static inline u8 playing(FxHandle2D *o) {
    u8 r;

    if (o->channel) {
        r = voice_playing(o->channel->voice, o, o->sample);
    } else {
        r = 0;
    }
    return r;
}

void FxHandle2D_stop(FxHandle2D *o) {
    if (o->channel) {
        if (owns(o->channel->voice, o, o->sample) && o->active) {
            if (playing(o)) {
                SoundVoice_Stop(o->channel->voice);
                o->channel->priority = 0.0f;
                o->active = 0;
            }
        }
        o->channel = 0;
    }
}
}
