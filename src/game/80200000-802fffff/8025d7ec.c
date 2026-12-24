/* 8025d7ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8025d7ec; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8025fd10 clears the same 50 slots and passes the leader (+0xc8) and hp (+0x31a) to
   8004bd64. See 80258354 and 8025e158 for the band, fighter, activity, enemy and step. */
#include "match/ctx.h"

typedef struct {
    char p0[0x233];
    u8 : 3;
    u8 b4 : 1;
    char p234[0x24c - 0x234];
    char activity[0x80];
    char p2cc[0x31a - 0x2cc];
    s16 hp;
} Fighter;

typedef struct {
    Fighter *fighter[50];
    Fighter *leader;
} Band;

typedef struct {
    char p0[0x2c];
    Fighter *fighter;
    char p30[0xc];
    Fighter *enemy;
    char p40[0x18];
    int step;
    char p5c[0x20];
    u8 : 5;
    u8 b2 : 1;
} FighterControl;

extern Band *sda_m62a8;
void Character_TakeImpact(Fighter *, u16, Fighter *, u32, u8);
void fn_80258cfc(void *, Fighter *);

static inline void clearFighters(Band *band, int first)
{
    int i;
    for (i = first; i < 50; i++) {
        Fighter *fighter = band->fighter[i];
        if (fighter && !fighter->b4)
            Character_TakeImpact(fighter, 8, band->leader, fighter->hp, 0);
        band->fighter[i] = NULL;
    }
}

void fn_8025d7ec(FighterControl *control)
{
    if (!control->b2) {
        clearFighters(sda_m62a8, 0);
        control->b2 = 1;
    }
    fn_80258cfc(control->fighter->activity, control->enemy);
    control->step = 0x10;
}
