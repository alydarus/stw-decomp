/* IdleModule_init @ 80131ab4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim27:2) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80131c10 identifies Task.slot, wantedAnim and pending. BattleStats +0x5f and +0x6f are taunt_interval and commander_level (battlestats_generated.h). GC sign-extends the latter. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"


typedef struct Task {
    char p0[0x2c];
    Character *owner;
    char p30[0x44 - 0x30];
    struct Slot *slot;
    char p48[4];
    int state;
    f32 timer;
    s16 wantedAnim;
    u8 bit7 : 1, bit6 : 1, bit5 : 1, rest : 5;
    char p57;
    int pending;
} Task;

extern char sda13_m6630;
void IdleModule_set_state(Task *, int);
f32 Rng_float(char *);

void IdleModule_init(Task *task) {
    f32 random;

    task->bit7 = 0;
    task->pending = 0;
    task->state = 9;
    IdleModule_set_state(task, 0);
    task->wantedAnim = 0;
    random = Rng_float(&sda13_m6630);
    task->timer = random * (f32)(task->owner->health.stats->taunt_interval >> 1);
    if (task->owner->health.stats->taunt_interval >= 100) {
        task->bit5 = 0;
    }
    task->slot = NULL;
    if ((s8)task->owner->health.stats->commander_level > 1) {
        task->bit6 = 1;
    } else {
        task->bit6 = 0;
    }
}
