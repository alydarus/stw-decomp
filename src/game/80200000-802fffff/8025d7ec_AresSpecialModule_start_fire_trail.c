/* 8025d7ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresSpecialModule_start_fire_trail; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8025fd10 clears the same 50 slots and passes the leader (+0xc8) and hp (+0x31a) to
   8004bd64. See 80258354 and 8025e158 for the band, fighter, activity, enemy and step. */
#include "match/ctx.h"
#include "include/shared/character.h"


typedef struct {
    Character *fighter[50];
    Character *leader;
} Band;

typedef struct {
    char p0[0x2c];
    Character *fighter;
    char p30[0xc];
    Character *enemy;
    char p40[0x18];
    int step;
    char p5c[0x20];
    u8 : 5;
    u8 b2 : 1;
} AresSpecialModule;

extern Band *sda_m62a8;
void Character_TakeImpact(Character *, u16, Character *, u32, u8);
void Activities_StartFireTrail(void *, Character *);

static inline void clearFighters(Band *band, int first)
{
    int i;
    for (i = first; i < 50; i++) {
        Character *fighter = band->fighter[i];
        if (fighter && !fighter->flags233.b3)
            Character_TakeImpact(fighter, 8, band->leader, fighter->health.hp, 0);
        band->fighter[i] = NULL;
    }
}

void AresSpecialModule_start_fire_trail(AresSpecialModule *control)
{
    if (!control->b2) {
        clearFighters(sda_m62a8, 0);
        control->b2 = 1;
    }
    Activities_StartFireTrail(&control->fighter->activity, control->enemy);
    control->step = 0x10;
}
