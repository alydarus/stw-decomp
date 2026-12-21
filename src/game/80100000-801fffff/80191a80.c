/* 80191a80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80191a80; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80191aa0 divides by the launch position count without checking for zero. */
/* GC 8018f9b0 fills shots and reserves from +0xc4/+0xd4. 80191a80 spends a shot, 80190d94 refills on expiry. 80037584 passes held input. 80037584 and 800389f8 use +0x1b8 to select a launch position at +0x174. */
#include "match/ctx.h"

typedef struct {
    u8 pad[0x44];
    int mode;
    u8 pad48[0xb8 - 0x48];
    u32 launchPositionCount;
    u8 padBC[4];
    f32 shotInterval;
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
    u8 pad1b3[5];
    u32 launchPositionIndex;
} Ballista3;

extern float sda_m8000;
extern char D_8035b330[];
extern void fn_8018fed4(Ballista3 *);
extern u32 fn_802c3318(float);
extern void fn_80066f40(void *, int, Ballista3 *);
static inline u8 canReload(Ballista3 *o) {
    u8 r = 0;
    if (o->loadsLeft != 0 || o->loadCount == 0) r = 1;
    return r;
}
void fn_80191a80(Ballista3 *o) {
    o->launchPositionIndex = (o->launchPositionIndex + 1) % o->launchPositionCount;
    fn_8018fed4(o);
    if (o->shotsPerLoad != 0 && o->shotsLeft != 0) o->shotsLeft--;
    if (o->mode == 2) return;
    if (o->shotsLeft == 0 && o->shotsPerLoad != 0) {
        if (canReload(o) && o->reloadTicks == 0 && canReload(o)) {
            o->shotsLeft = 0;
            o->reloadTicks = fn_802c3318(o->reloadTime * sda_m8000);
            fn_80066f40(D_8035b330, o->reloadStartTrigger, o);
            if (o->loadCount != 0) o->loadsLeft--;
        }
    } else {
        o->shotDelay = fn_802c3318(o->shotInterval * sda_m8000);
    }
}
