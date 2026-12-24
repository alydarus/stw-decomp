/* 8025dd8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresSpecialModule_start_awaken_dead; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8025e158 has the same CountAlive test and AresSpecialModule layout. See health_generated.h
   for hp. The floats at r2-0x3110 and r2-0x3140 are 30 and 1. */
#include "match/ctx.h"

#include "include/shared/character.h"

typedef struct { Character *fighter[50]; } Band;
typedef struct {
    char p0[0x2c];
    Character *fighter;
    char p30[0xc];
    Character *enemy;
    char p40[4];
    f32 time;
    char p48[0x10];
    int step;
} AresSpecialModule;

extern Band *sda_m62a8;
int AresSpecialModule_get_fighter_limit(AresSpecialModule *);
void Activities_StartAwakenDead(ActivitySlot *, Character *, s16, f32);
f32 AresSpecialModule_get_wait_time(AresSpecialModule *);
void AresSpecialModule_post_hold(AresSpecialModule *);

static inline int countAlive(Band *band)
{
    int count = 0;
    int i;
    for (i = 0; i < 50; i++) {
        if (band->fighter[i] && !band->fighter[i]->flags23a.b1 && band->fighter[i]->health.hp != 0)
            count++;
    }
    return count;
}

void AresSpecialModule_start_awaken_dead(AresSpecialModule *control)
{
    int limit = AresSpecialModule_get_fighter_limit(control);
    if (countAlive(sda_m62a8) <= limit) {
        Activities_StartAwakenDead(&control->fighter->activity, control->enemy, (s16)limit, 30.0f);
        if (control->fighter->activity.data.flags.byte.hi.b2) {
            control->time = 1.0f;
            control->step = 1;
        } else {
            control->step = 9;
            control->time = AresSpecialModule_get_wait_time(control);
            AresSpecialModule_post_hold(control);
        }
    } else {
        control->step = 0;
    }
}
