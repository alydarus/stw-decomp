/* 80055858 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerProgress_UpdateTimers; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   timers: 80055720 restores and 80055820 saves the first six floats at progress +0x08, this function counts them down.
   [0] flaming arrows, [1] rage pickup, [2] invisible: debug menu texts at 8031d160 (80055d08, 80055cd4, 80055c1c).
   now, step: 8005cc1c. bar: Hud +0xd0, as in 800501d0.
   vip_expiry_running: timers[6] only runs down while this byte is set. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct PlayerProgress { char p0[8]; float timers[7]; u8 vip_expiry_running; } PlayerProgress;
typedef struct Clock { float now, step, x8; } Clock;
typedef struct Hud { char p0[0xd0]; char bar[0x214]; } Hud;
extern void *D_804575a0[];
extern Clock D_80360434;
extern Hud *sda_m7504;
extern void *sda_m7708;
extern float sda_m7704;
extern void RingTimer_Set(void *, int, float, float);
extern void PlayerProgress_EndRageTimer(PlayerProgress *);
extern void PlayerProgress_ClearTimer2(PlayerProgress *);
extern void PlayerProgress_InitScaleTables(PlayerProgress *);
extern void Character_KillNearbyEnemies(void *);
void PlayerProgress_UpdateTimers(PlayerProgress *o) {
    float z;
    if (D_804575a0[0]) return;
    z = 0.0f;
    if (o->timers[0] != z) {
        o->timers[0] -= D_80360434.step;
        if (o->timers[0] <= z) o->timers[0] = z;
        RingTimer_Set(sda_m7504->bar, 1, o->timers[0], 20.0f);
    }
    if (o->timers[1] != z) {
        o->timers[1] -= D_80360434.step;
        if (o->timers[1] <= z) PlayerProgress_EndRageTimer(o);
        RingTimer_Set(sda_m7504->bar, 0, o->timers[1], 30.0f);
    }
    if (o->timers[2] != z) {
        o->timers[2] -= D_80360434.step;
        if (o->timers[2] <= z) PlayerProgress_ClearTimer2(o);
        RingTimer_Set(sda_m7504->bar, 2, o->timers[2], 30.0f);
    }
    if (o->timers[3] != z) {
        o->timers[3] -= D_80360434.step;
        if (o->timers[3] <= z) {
            o->timers[3] = z;
            PlayerProgress_InitScaleTables(o);
        }
        RingTimer_Set(sda_m7504->bar, 3, o->timers[3], 30.0f);
    }
    if (o->timers[4] != z) {
        o->timers[4] -= D_80360434.step;
        if (o->timers[4] <= z) {
            o->timers[4] = z;
            sda_m7704 = 1.0f;
        }
        RingTimer_Set(sda_m7504->bar, 4, o->timers[4], 30.0f);
    }
    if (o->timers[5] != z) {
        o->timers[5] -= D_80360434.step;
        if (o->timers[5] <= z) o->timers[5] = z;
        else Character_KillNearbyEnemies(sda_m7708);
        RingTimer_Set(sda_m7504->bar, 5, o->timers[5], 15.0f);
    }
    if (o->vip_expiry_running && o->timers[6] >= 0.0f) o->timers[6] -= D_80360434.step;
}
