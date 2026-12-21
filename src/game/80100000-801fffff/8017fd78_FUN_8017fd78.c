/* FUN_8017fd78 @ 8017fd78  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8017fec0 reads a sound definition at +4, acquires a stream reference at +0xc and sets bit 7 of +8.
 * GC 8017cd40 checks stream ownership at +0x78/+0x84 and the queued count at +0x82. */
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

void fn_8017fd78(Voice *voice, SoundDefinition *definition) {
    if (sda13_m6cbd) {
        voice->definition = definition;
        voice->stream = 0;
        voice->streamed = 0;
    }
}
