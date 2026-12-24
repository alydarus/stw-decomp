/* FxHandle_attach_by_id @ 801806d4  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018072c reads the definition at +4 and tests bit 0x80 at +8. 80180b20 stores the channel at +0xc. */
#include "match/ctx.h"

typedef struct SoundDef SoundDef;
typedef struct Channel Channel;

typedef struct {
    u32 sample;
    SoundDef *def;
    u8 active : 1;
    u8 rest : 7;
    Channel *channel;
} Sound;

extern u8 sda13_m6cbd;
SoundDef *SoundTables_Pick(s32, s32);

void FxHandle_attach_by_id(Sound *sound, s32 kind, s32 column) {
    if (sda13_m6cbd) {
        sound->def = SoundTables_Pick(kind, column);
        sound->channel = 0;
        sound->active = 0;
    }
}
