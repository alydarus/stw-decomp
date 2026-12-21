/* FxHandle_attach @ 801806ac  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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

void fn_801806ac(Sound *sound, SoundDef *def) {
    if (sda13_m6cbd) {
        sound->def = def;
        sound->channel = 0;
        sound->active = 0;
    }
}
