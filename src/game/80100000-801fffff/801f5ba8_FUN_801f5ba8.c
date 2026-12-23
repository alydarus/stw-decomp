/* FUN_801f5ba8 @ 801f5ba8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 803321f4 points here from the stopwatch table 803320c8 (801f565c, ET_STOPWATCH at
   8006901c). HUD +ca0 goes to 800c9114 (stores the stopwatch), 800c9608 ("00:00") and 800c9710. */
#include "match/ctx.h"

typedef struct Ent_STOPWATCH Ent_STOPWATCH;
typedef struct {
    char p0[0xca0];
    char clock[0x1c];
} HUD;

extern HUD *sda13_m7504;
u8 fn_80066434(Ent_STOPWATCH *);
void fn_80066840(Ent_STOPWATCH *);
void Entity_remove_from_update_list(Ent_STOPWATCH *);
void fn_800c9114(void *, Ent_STOPWATCH *);
void fn_800c9608(void *);
void fn_800c9710(void *);

void fn_801f5ba8(Ent_STOPWATCH *watch) {
    if (fn_80066434(watch)) {
        fn_800c9710(sda13_m7504->clock);
        fn_800c9114(sda13_m7504->clock, watch);
        fn_800c9608(sda13_m7504->clock);
        fn_80066840(watch);
        return;
    }
    fn_800c9710(sda13_m7504->clock);
    Entity_remove_from_update_list(watch);
}
