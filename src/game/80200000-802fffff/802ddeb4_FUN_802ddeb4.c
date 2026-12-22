/* FUN_802ddeb4 @ 802ddeb4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* THP THPAudio.c __THPAudioInitialize (Dolphin THP library): sets up the ADPCM nibble reader that __THPAudioGetNewSample
   (802dde24, just before it) advances: data pointer, offsetNibbles 2, predictor and scale from the first byte. */
#include "match/ctx.h"

typedef struct THPAudioDecodeInfo {
    u8 *encodeData;
    u32 offsetNibbles;
    u8 predictor;
    u8 scale;
    s16 yn1;
    s16 yn2;
} THPAudioDecodeInfo;

void __THPAudioInitialize(THPAudioDecodeInfo *info, u8 *ptr) {
    info->encodeData = ptr;
    info->offsetNibbles = 2;
    info->predictor = (u8)((*info->encodeData >> 4) & 0x7);
    info->scale = (u8)(*info->encodeData & 0xF);
    info->encodeData++;
}
