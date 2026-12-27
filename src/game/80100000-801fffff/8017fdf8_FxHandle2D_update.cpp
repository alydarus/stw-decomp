/* FxHandle2D_update @ 8017fdf8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8017fec0 reads a sound definition at +4, acquires a stream reference at +0xc and sets bit 7 of +8.
 * GC 8017cd40 checks stream ownership at +0x78/+0x84 and the start delay at +0x82 (802643dc counts it down).
 * GC 80264828 follows the data pointer, and 8017fec0 copies the flags at definition +0x10 to the stream.
 * GC 8018013c..80180150 copies the sample id from the voice to +0x84 and passes it to 8026488c, as in 8017cd40. */
/* GC 80264828 follows the voice pointer and 80264838 reads +0x146; all 221 direct calls test the low byte, including the call/test at 8017fe60/8017fe64. */
#include "match/ctx.h"
#include "include/sound.h"

/* SoundVoice: stream (the callee FxHandle2D_play reads it up to +0x84); D: sound definition (read up to +0x28) */

extern "C" u8 sda_m6cbd;
extern "C" u8 SoundVoice_IsPlaying(SoundVoice *);
extern "C" void FxHandle2D_play(FxHandle2D *o);

static inline u8 busy(SoundVoice *e, FxHandle2D *o, void *id) {
    u8 r = 0;
    if (o == e->owner && id == e->sample && (e->delay != 0 || (e->ax != 0 && SoundVoice_IsPlaying(e)))) {
        r = 1;
    }
    return r;
}

extern "C" void FxHandle2D_update(FxHandle2D *o) {
    if (sda_m6cbd == 0) {
        return;
    }
    if (o->channel != 0) {
        if (!busy(o->channel->voice, o, o->sample)) {
            o->channel = 0;
        }
    } else if (o->active && (o->def->flags & 0x10000) && (o->def->flags & 0x100)) {
        FxHandle2D_play(o);
    }
}
