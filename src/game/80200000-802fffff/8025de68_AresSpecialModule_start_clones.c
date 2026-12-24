/* AresSpecialModule_start_clones @ 8025de68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8025e158 uses AresSpecialModule::fighter, time and step, calls 80258c44 with the activity
   at +0x24c and stores the result of 8025f37c at +0x44. 802583b4 returns the spawner. */
#include "match/ctx.h"

typedef struct {
    char p0[0x24c];
    char activity[0x80];
} Fighter;

typedef struct {
    char p0[0x2c];
    Fighter *fighter;
    char p30[0x44 - 0x30];
    f32 time;
    char p48[0x58 - 0x48];
    int step;
} AresSpecialModule;

extern u8 sda13_m627a;
extern struct Band *sda13_m62a8;
void *Ares_GetClonerSpawner(struct Band *);
void Activities_StartSpawnClones(void *, int);
f32 AresSpecialModule_get_wait_time(AresSpecialModule *);

void AresSpecialModule_start_clones(AresSpecialModule *control)
{
    if (sda13_m627a > 1 || Ares_GetClonerSpawner(sda13_m62a8) == NULL) {
        control->time = 5.0f;
        control->step = 1;
        return;
    }
    Activities_StartSpawnClones(control->fighter->activity, 1);
    control->time = AresSpecialModule_get_wait_time(control);
    control->step = 8;
}
