/* Pad_BowButtonHeld @ 8007971c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * D_80385970 is the PADStatus array of the SDK: Pad_poll (800894fc) fills it with PADRead and PADClampCircle.
 * Reads bit 0x80 of the buttons, which Pad_poll writes itself (at the end of its switch on sda13_m7498). */
#include "match/ctx.h"

/* PADStatus of the SDK, the buttons as bits; bit 0x80 is not a button: Pad_poll writes it itself */
typedef struct {
    u16 : 8, setByPoll : 1, l : 1, r : 1, z : 1, : 4;
    s8 stickX, stickY, substickX, substickY;
    u8 triggerL, triggerR, analogA, analogB;
    s8 err;
} PadStatus;
extern PadStatus D_80385970[];

s32 Pad_BowButtonHeld(s32 pad) {
    return D_80385970[pad].setByPoll;
}
