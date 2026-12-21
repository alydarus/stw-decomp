/* arity_80131ab4 @ 80131ab4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim27:2) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80131c10 identifies Task.slot, wantedAnim and pending. BattleStats +0x5f and +0x6f are taunt_interval and commander_level (battlestats_generated.h). GC sign-extends the latter. */
#include "match/ctx.h"

typedef struct BattleStats {
    char p0[0x5f];
    u8 taunt_interval;
    char p60[0x6f - 0x60];
    s8 commander_level;
} BattleStats;

typedef struct Character {
    char p0[0x310];
    BattleStats *stats;
} Character;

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
void fn_80131e6c(Task *, int);
f32 fn_80206100(char *);

void fn_80131ab4(Task *task) {
    f32 random;

    task->bit7 = 0;
    task->pending = 0;
    task->state = 9;
    fn_80131e6c(task, 0);
    task->wantedAnim = 0;
    random = fn_80206100(&sda13_m6630);
    task->timer = random * (f32)(task->owner->stats->taunt_interval >> 1);
    if (task->owner->stats->taunt_interval >= 100) {
        task->bit5 = 0;
    }
    task->slot = NULL;
    if (task->owner->stats->commander_level > 1) {
        task->bit6 = 1;
    } else {
        task->bit6 = 0;
    }
}
