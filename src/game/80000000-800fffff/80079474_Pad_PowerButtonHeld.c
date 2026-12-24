/* Pad_PowerButtonHeld @ 80079474  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * D_80385970 is the PADStatus array of the SDK: Pad_poll (800894fc) fills it with PADRead and PADClampCircle.
 * Reads L, R or Z (the masks 0x40, 0x20 and 0x10 of the SDK) depending on sda13_m7498, the value Pad_poll switches on too. */
#include "match/ctx.h"

/* PADStatus of the SDK, the buttons as bits; bit 0x80 is not a button: Pad_poll writes it itself */
typedef struct {
    u16 : 8, setByPoll : 1, l : 1, r : 1, z : 1, : 4;
    s8 stickX, stickY, substickX, substickY;
    u8 triggerL, triggerR, analogA, analogB;
    s8 err;
} PadStatus;
extern PadStatus D_80385970[];
extern s32 sda13_m7498;

s32 Pad_PowerButtonHeld(s32 pad) {
    switch (sda13_m7498) {
    case 0:
        return D_80385970[pad].l;
    case 1:
        return D_80385970[pad].r;
    case 2:
        return D_80385970[pad].z;
    case 3:
        return D_80385970[pad].r;
    case 4:
        return D_80385970[pad].z;
    default:
        return 0;
    }
}
