/* __THPAudioGetNewSample @ 802dde24 EXACT GC/1.2.5n -O4,p -inline auto - worker FP func __THPAudioGetNewSample; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802dde84..802dde88 and 802dde98..802dde9c shift each nibble into the sign position before the arithmetic shift. */
/* Dolphin THPAudio.c: THPAudioDecode calls this at 802dda64, 802ddbb4 and 802ddcf8 to read signed ADPCM nibbles. */
#include "match/ctx.h"

typedef struct THPAudioDecodeInfo {
    u8 *encodeData;
    u32 offsetNibbles;
    u8 predictor;
    u8 scale;
    s16 yn1;
    s16 yn2;
} THPAudioDecodeInfo;

s32 __THPAudioGetNewSample(THPAudioDecodeInfo *info) {
    s32 sample;
    if (!(info->offsetNibbles & 0x0f)) {
        info->predictor = (u8)((*info->encodeData >> 4) & 0x7);
        info->scale = (u8)(*info->encodeData & 0xf);
        info->encodeData++;
        info->offsetNibbles += 2;
    }
    if (info->offsetNibbles & 0x1) {
        sample = (s32)((*info->encodeData & 0xf) << 28) >> 28;
        info->encodeData++;
    } else {
        sample = (s32)((*info->encodeData & 0xf0) << 24) >> 28;
    }
    info->offsetNibbles++;
    return sample;
}
