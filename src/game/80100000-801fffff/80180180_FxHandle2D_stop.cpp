/* FxHandle2D_stop @ 80180180  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Rewritten from its structural twin 8018109c (same tests; there the float at +0x8 is cleared and the flag is cleared
 * after the block), in the earlier public revision e42a817. Shape checked against the Xbox counterpart 0x000165e0
 *: owner/id test, flag bit, then an out-of-line playing test (0x00016430 there, the playing() inline here),
 * stop, +0x4 = 0, flag cleared inside the block, +0xc = 0. Bit 0x80 of +0x8 is the first bit-field member.
 * GC 8018021c tests only the low byte of fn_80264810; 80264828/80264838 dereference the stream and read +0x146.
 * GC 80180218 calls fn_80264810 at 80264810.
 * GC 80180240 calls SoundVoice_Stop at 8026498c; the callee clears two halfwords in the stream.
 */
/* Names: the voice as in 802643a0 and 8026488c; owner and sample are written by FxHandle2D_play 8017fec0. */
#include "match/ctx.h"

extern "C" {

typedef struct O80180180 O80180180;
typedef struct {
    void *ax;
    char p4[0x78 - 4];
    O80180180 *owner;
    char p7c[6];
    u16 delay;
    void *sample;
} Q80180180;
typedef struct { Q80180180 *voice; f32 priority; f32 x8; } P80180180;
typedef struct { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } F8;
struct O80180180 {
    void *sample;
    char p4[4];
    F8 flags;
    char p9[3];
    P80180180 *channel;
};

extern u8 fn_80264810(Q80180180 *);
extern void SoundVoice_Stop(Q80180180 *);

static inline u8 owns(Q80180180 *q, O80180180 *o, void *sample) {
    u8 r = 0;

    if (o == q->owner && sample == q->sample) {
        r = 1;
    }
    return r;
}

static inline u8 voice_playing(Q80180180 *q, O80180180 *o, void *sample) {
    u8 r = 0;

    if (o == q->owner && sample == q->sample && (q->delay != 0 || (q->ax != 0 && fn_80264810(q)))) {
        r = 1;
    }
    return r;
}

static inline u8 playing(O80180180 *o) {
    u8 r;

    if (o->channel) {
        r = voice_playing(o->channel->voice, o, o->sample);
    } else {
        r = 0;
    }
    return r;
}

void FxHandle2D_stop(O80180180 *o) {
    if (o->channel) {
        if (owns(o->channel->voice, o, o->sample) && o->flags.b7) {
            if (playing(o)) {
                SoundVoice_Stop(o->channel->voice);
                o->channel->priority = 0.0f;
                o->flags.b7 = 0;
            }
        }
        o->channel = 0;
    }
}
}
