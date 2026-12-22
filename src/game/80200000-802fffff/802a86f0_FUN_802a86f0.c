/* FUN_802a86f0 @ 802a86f0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Dolphin SDK AXAux.c, in its order after __AXAuxInit: __AXAuxQuit, __AXGetAuxAInput, __AXGetAuxAInputDpl2,
   __AXGetAuxAOutput, __AXGetAuxAOutputDpl2R/Ls/Rs, __AXGetAuxBInput, __AXGetAuxBOutput, __AXGetAuxBForDPL2,
   __AXGetAuxBOutputDPL2, then __AXProcessAux, as found here. D_80458A20 / D_8045A0A0 are __AXBufferAuxA / B (three
   rows of 480 words, 0x780 bytes); sda13_m5ce0 / m5cdc the aux A / B callbacks; m5cc0 / m5cbc the DSP write / read
   positions, m5cb8 / m5cb4 the DPL2 write / read positions. */
#include "match/ctx.h"

extern u32 D_80458A20[3][480];
extern u32 D_8045A0A0[3][480];
extern void *sda13_m5ce0;
extern void *sda13_m5cdc;
extern u32 sda13_m5cc0;
extern u32 sda13_m5cbc;
extern u32 sda13_m5cb8;
extern u32 sda13_m5cb4;

void __AXGetAuxBInput(u32 *p) {
    if (sda13_m5cdc) {
        *p = (u32)&D_8045A0A0[sda13_m5cc0][0];
    } else {
        *p = 0;
    }
}
