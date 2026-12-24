/* 80131e6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func IdleModule_set_state; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct PlayerProgress { char p[0x10]; float invisible_time; } PlayerProgress;
typedef struct O { char p[0x2c]; Character *host; char p30[8]; u16 priority; char p3a[2]; Character *target; char p40[0xc]; int state; float timer; u16 taunt_activity; Bits8 f56; } O;
extern char sda_m6630;
extern float Rng_float(void *);
static inline void set(O *o, int s) {
    if (o->state != s) {
        o->state = s;
        switch (s) {
        case 1: {
            int n = o->host->health.stats->taunt_interval;
            float r = Rng_float(&sda_m6630); o->timer = r * (float)(n >> 1) + (float)((u8)n >> 1);
        }
        case 0:
            o->priority = 1;
            o->taunt_activity = 0;
            if (!o->f56.b2) o->state = 8;
            break;
        case 2: case 3: case 4: case 5:
            o->priority = 0x14;
            break;
        case 6:
            o->priority = 0x62;
            break;
        case 7:
            o->priority = 1;
            break;
        case 8:
            o->priority = 1;
            break;
        }
    }
}
void IdleModule_set_state(O *o, int s) {
    int old = o->state;
    if (old == 6 && o->target != 0 && o->target->char_type == 0 && o->target->progress->invisible_time > 0.0f) return;
    if (o->target == 0) s = 0;
    if (old != s) set(o, s);
}
