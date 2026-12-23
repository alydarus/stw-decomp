/* near2_8017fdf8 @ 8017fdf8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8017fec0 reads a sound definition at +4, acquires a stream reference at +0xc and sets bit 7 of +8.
 * GC 8017cd40 checks stream ownership at +0x78/+0x84 and the start delay at +0x82 (802643dc counts it down).
 * GC 80264828 follows the data pointer, and 8017fec0 copies the flags at definition +0x10 to the stream.
 * GC 8018013c..80180150 copies the sample id from the voice to +0x84 and passes it to 8026488c, as in 8017cd40. */
/* GC 80264828 follows the voice pointer and 80264838 reads +0x146; all 221 direct calls test the low byte, including the call/test at 8017fe60/8017fe64. */
#include "match/ctx.h"

/* E: stream (the callee fn_8017fec0 reads it up to +0x84); D: sound definition (read up to +0x28) */
typedef struct E {
    char *data;
    u8 p4[0x78 - 4];
    struct O *owner;
    u8 p7c[0x82 - 0x7c];
    u16 delay;
    u32 owner_id;
} E;
typedef struct EH { E *value; f32 x4; } EH;
typedef struct D {
    u8 p0[0x10];
    int flags;
    f32 x14[6];
} D;
typedef struct O {
    u32 id;
    D *definition;
    u8 streamed : 1;
    u8 r : 7;
    u8 p9[3];
    EH *stream;
} O;

extern "C" u8 sda_m6cbd;
extern "C" u8 SoundStream_is_active(char **);
extern "C" void fn_8017fec0(O *o);

static inline u8 busy(E *e, O *o, u32 id) {
    u8 r = 0;
    if (o == e->owner && id == e->owner_id && (e->delay != 0 || (e->data != 0 && SoundStream_is_active(&e->data)))) {
        r = 1;
    }
    return r;
}

extern "C" void near2_8017fdf8(O *o) {
    if (sda_m6cbd == 0) {
        return;
    }
    if (o->stream != 0) {
        if (!busy(o->stream->value, o, o->id)) {
            o->stream = 0;
        }
    } else if (o->streamed && (o->definition->flags & 0x10000) && (o->definition->flags & 0x100)) {
        fn_8017fec0(o);
    }
}
