/* init_if_ready_a @ 8017fda0  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8017fec0 reads a sound definition at +4, acquires a stream reference at +0xc and sets bit 7 of +8.
 * GC 8017cd40 checks stream ownership at +0x78/+0x84 and the queued count at +0x82.
 * GC 8017fd78 stores the supplied definition in the same field. */
#include "match/ctx.h"

typedef struct SoundDefinition SoundDefinition;
typedef struct StreamRef StreamRef;
typedef struct {
    u32 id;
    SoundDefinition *definition;
    u8 streamed : 1;
    StreamRef *stream;
} Voice;

extern u8 sda13_m6cbd;
SoundDefinition *fn_80159a54(s32, s32);

void fn_8017fda0(Voice *voice, s32 a, s32 b) {
    if (sda13_m6cbd) {
        voice->definition = fn_80159a54(a, b);
        voice->stream = 0;
        voice->streamed = 0;
    }
}
