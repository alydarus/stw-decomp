/* Ent_BALLISTA3_UpdateTimers @ 80190d94  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* Names: as in 80191a08 and 80191a78; postReloadDelay in seconds, the two countdowns in frames */
typedef struct {
    u8 pad[0x44];
    int kind;                 /* 2 is the lighting gun (80191bcc) */
    u8 pad48[0xc4 - 0x48];
    u32 shotsPerLoad;
    u8 padC8[0xdc - 0xc8];
    int reloadEndTrigger;
    f32 postReloadDelay;
    u8 padE4[0x1a0 - 0xe4];
    u32 shotsLeft;
    u32 loadsLeft;
    u32 reloadTicks;
    u32 shotDelay;
    u8 pad1b0[2];
    u8 fireHeld;
} Ballista3;
extern f32 sda13_m8000;
extern char D_8035B330[];
void EntityManager_trigger(void *, int, Ballista3 *);
u32 __cvt_fp2unsigned(f32);
void Ent_BALLISTA3_UpdateTimers(Ballista3 *ballista) {
    if (ballista->shotDelay != 0) {
        ballista->shotDelay--;
    }
    if (ballista->kind == 2 && ballista->fireHeld == 0) {
        if (ballista->shotsLeft < ballista->shotsPerLoad) {
            ballista->shotsLeft++;
        }
    }
    if (ballista->reloadTicks != 0) {
        ballista->reloadTicks--;
        if (ballista->reloadTicks == 0) {
            ballista->shotsLeft = ballista->shotsPerLoad;
            ballista->shotDelay = __cvt_fp2unsigned(ballista->postReloadDelay * sda13_m8000);
            EntityManager_trigger(D_8035B330, ballista->reloadEndTrigger, ballista);
        }
    }
}
