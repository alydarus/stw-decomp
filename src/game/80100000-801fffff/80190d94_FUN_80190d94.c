/* FUN_80190d94 @ 80190d94  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018f9b0 fills shots and reserves from +0xc4/+0xd4. 80191a80 spends a shot, 80190d94 refills on expiry. 80037584 passes held input. 80066f40 dispatches the trigger. */
#include "match/ctx.h"

typedef struct {
    u8 pad[0x44];
    int mode;
    u8 pad48[0xb8 - 0x48];
    u8 padB8[0xc];
    u32 shotsPerLoad;
    f32 reloadTime;
    u8 padCC[8];
    u32 loadCount;
    int reloadStartTrigger;
    int reloadEndTrigger;
    f32 postReloadDelay;
    u8 padE4[0x1a0 - 0xe4];
    u32 shotsLeft;
    u32 loadsLeft;
    u32 reloadTicks;
    u32 shotDelay;
    u8 pad1b0[2];
    u8 pad01Held;
} Ballista3;

extern f32 sda13_m8000;
extern char D_8035B330[];
void fn_80066f40(void *, int, Ballista3 *);
u32 fn_802c3318(f32);

void fn_80190d94(Ballista3 *ballista) {
    if (ballista->shotDelay) {
        ballista->shotDelay--;
    }
    if (ballista->mode == 2 && !ballista->pad01Held) {
        if (ballista->shotsLeft < ballista->shotsPerLoad) {
            ballista->shotsLeft++;
        }
    }
    if (ballista->reloadTicks) {
        ballista->reloadTicks--;
        if (!ballista->reloadTicks) {
            ballista->shotsLeft = ballista->shotsPerLoad;
            ballista->shotDelay = fn_802c3318(ballista->postReloadDelay * sda13_m8000);
            fn_80066f40(D_8035B330, ballista->reloadEndTrigger, ballista);
        }
    }
}
