/* Ent_STOPWATCH_Trigger @ 801f5958  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f57ec sets both +0x20 and +0x24 from f1. 801f5958 restores the initial time.
 * 801f59a4 updates it against the stopwatch times and targets (80303602, 80303612)
 * and uses COUNTDOWN_0 through COUNTDOWN_5 (80303660..80303624) in descending time order. */
#include "match/ctx.h"

typedef struct Stopwatch {
    char p0[0x20];
    f32 initialTime;
    f32 time;
} Stopwatch;

void Entity_set_enabled(Stopwatch *, s32);

void Trigger__13Ent_STOPWATCHFP15EntityInterface(Stopwatch *watch) {
    watch->time = watch->initialTime;
    Entity_set_enabled(watch, 1);
}
