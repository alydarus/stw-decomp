/* __THPAudioInitialize @ 802ddeb4  EXACT GC/1.2.5n -O4,p -inline auto - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin THPAudio.c and thp_hdr.h: 802dda38, 802ddb88 and 802ddcd0 initialize the predictor and scale and skip two nibbles. */
#include "match/ctx.h"

typedef struct THPAudioDecodeInfo {
    u8 *encodeData;
    u32 offsetNibbles;
    u8 predictor;
    u8 scale;
    s16 yn1;
    s16 yn2;
} THPAudioDecodeInfo;

void __THPAudioInitialize(THPAudioDecodeInfo* info, u8* data)
{
    info->encodeData = data;
    info->offsetNibbles = 2;
    info->predictor = (*info->encodeData >> 4) & 7;
    info->scale = *info->encodeData & 15;
    info->encodeData++;
}
