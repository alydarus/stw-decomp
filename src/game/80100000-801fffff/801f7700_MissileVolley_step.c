/* MissileVolley_step @ 801f7700  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801f7644 initializes both characters and the target bone. 801f7700 checks active,
   subtracts the time step and caps the count. 801f77e4 reads the source and target matrices,
   saves the aim point and increments the count after the call to 801b7c90.
   character_generated.h and health_generated.h put health.flags42 at 0x310 + 0x42 = 0x352. */
#include "match/ctx.h"
#include "include/shared/character.h"


typedef struct {
    char p0[4];
    u8 active;
    char p5[3];
    u32 count;
    f32 timer;
    char p10[0x10];
    Character *source;
    Character *target;
} MissileVolley;

extern u8 sda13_m66b0;
extern u32 sda13_m66b4;
extern f32 D_80360434[];
void MissileVolley_fire(MissileVolley *);

void MissileVolley_step(MissileVolley *effect) {
    if ((s8)sda13_m66b0 == 0) {
        sda13_m66b4 = 15;
        sda13_m66b0 = 1;
    }
    if (effect->active) {
        u8 valid = 0;
        u8 flags = WHOLE_BYTE(effect->target->health.flags42);
        f32 timer;
        if (((flags >> 6) & 1) && ((flags >> 5) & 1)) valid = 1;
        if (!valid) {
            effect->count = 0;
            effect->timer = -1.0f;
            effect->source = 0;
            effect->target = 0;
            effect->active = 0;
            return;
        }
        timer = effect->timer;
        if (timer <= 0.0f) {
            MissileVolley_fire(effect);
        } else {
            effect->timer = timer - D_80360434[1];
        }
        if (effect->count >= sda13_m66b4) effect->active = 0;
    }
}
