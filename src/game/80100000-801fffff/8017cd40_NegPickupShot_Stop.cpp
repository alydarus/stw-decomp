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

typedef struct Stream Stream;
struct StreamRef { Stream *value; char p4[4]; f32 x8; };
typedef struct Voice {
    u32 id;
    char p4[4];
    u8 streamed : 1;
    char p9[3];
    StreamRef *stream;
} Voice;
struct Stream { void *data; char p4[0x78 - 4]; Voice *owner; char p7c[0x82 - 0x7c]; u16 delay; u32 owner_id; };
typedef struct Mgr { char p0[0x104]; char handles[0x10]; } Mgr;
typedef struct Sound {
    char p0[0x30];
    u8 playing : 1;
    u8 paused : 1;
    char p31[0x38 - 0x31];
    int handle;
    Voice voice;
} Sound;

extern Mgr *sda13_m69c0;
extern "C" void PriestessesAttacking_Stop(void *handles, int *h);
extern "C" s32 fn_80264810(Stream *s);
extern "C" void FxHandle_stop(Voice *v);

static inline u8 stream_owned(Stream *st, Voice *v, u32 id)
{
    u8 live = 0;
    if (v == st->owner && id == st->owner_id
        && (st->delay != 0 || (st->data != 0 && (u8)fn_80264810(st)))) {
        live = 1;
    }
    return live;
}

static inline u8 voice_streaming(Voice *v)
{
    u8 live;
    if (!v->streamed) {
        live = 0;
    } else if (v->stream != 0) {
        live = stream_owned(v->stream->value, v, v->id);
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
