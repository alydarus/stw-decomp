/* Aram_Init @ 802688c0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
#include "match/ctx.h"
extern s32 sda13_m61c0;
extern s32 sda13_m61bc;
extern char D_8033E300[];
M2C_UNK Aram_ResetSound();
M2C_UNK Aram_ResetAnims();
M2C_UNK AIInit(M2C_UNK);
s32 ARAlloc(s32);
M2C_UNK ARInit(void *, M2C_UNK);
s32 ARGetBaseAddress();
s32 ARGetSize();
M2C_UNK ARQInit();
M2C_UNK ARQSetChunkSize(M2C_UNK);

void Aram_Init(void) {
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r3;

    ARInit((D_8033E300), 4);
    temp_r31 = ARGetSize();
    temp_r31_2 = temp_r31 - ARGetBaseAddress();
    temp_r3 = ARAlloc(temp_r31_2);
    sda13_m61c0 = temp_r3;
    sda13_m61bc = (s32) (temp_r3 + temp_r31_2);
    ARQInit();
    ARQSetChunkSize(0x400);
    AIInit(0);
    Aram_ResetSound();
    Aram_ResetAnims();
}
