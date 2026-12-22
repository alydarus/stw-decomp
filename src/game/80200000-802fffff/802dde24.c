/* 802dde24 EXACT GC/1.2.5n -O4,p -inline auto - worker FP func fn_802dde24 */
#include "match/ctx.h"
#include "match/ctx.h"
/* 802dde24: THP audio ADPCM nibble reader, THPAudio.c __THPAudioGetNewSample of the Dolphin THP library (same body; its
   reader is set up by __THPAudioInitialize 802ddeb4), built like its
   THP neighbours (1.2.5n -O4,p) */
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
