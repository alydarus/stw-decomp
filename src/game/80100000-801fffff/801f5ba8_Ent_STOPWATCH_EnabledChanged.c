/* Ent_STOPWATCH_EnabledChanged @ 801f5ba8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 803321f4 points here from the stopwatch table 803320c8 (801f565c, ET_STOPWATCH at
   8006901c). HUD +ca0 goes to 800c9114 (stores the stopwatch), 800c9608 ("00:00") and 800c9710. */
#include "match/ctx.h"

typedef struct Ent_STOPWATCH Ent_STOPWATCH;
typedef struct {
    char p0[0xca0];
    char clock[0x1c];
} HUD;

extern HUD *sda13_m7504;
u8 Entity_is_enabled_with_parents(Ent_STOPWATCH *);
void Entity_add_to_update_list(Ent_STOPWATCH *);
void Entity_remove_from_update_list(Ent_STOPWATCH *);
void StopwatchDisplay_SetStopwatch(void *, Ent_STOPWATCH *);
void StopwatchDisplay_ShowZero(void *);
void StopwatchDisplay_Hide(void *);

void EnabledChanged__13Ent_STOPWATCHFv(Ent_STOPWATCH *watch) {
    if (Entity_is_enabled_with_parents(watch)) {
        StopwatchDisplay_Hide(sda13_m7504->clock);
        StopwatchDisplay_SetStopwatch(sda13_m7504->clock, watch);
        StopwatchDisplay_ShowZero(sda13_m7504->clock);
        Entity_add_to_update_list(watch);
        return;
    }
    StopwatchDisplay_Hide(sda13_m7504->clock);
    Entity_remove_from_update_list(watch);
}
