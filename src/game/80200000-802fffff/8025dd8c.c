/* 8025dd8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8025dd8c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8025e158 has the same CountAlive test and FighterControl layout. See health_generated.h
   for hp. The floats at r2-0x3110 and r2-0x3140 are 30 and 1. */
#include "match/ctx.h"

typedef struct {
    char p0[0x23a];
    u8 : 1;
    u8 b1 : 1;
    char p23b[0x24c - 0x23b];
    struct { u8 : 2; u8 b2 : 1; } activity;
    char p24d[0x31a - 0x24d];
    s16 hp;
} Fighter;

typedef struct { Fighter *fighter[50]; } Band;
typedef struct {
    char p0[0x2c];
    Fighter *fighter;
    char p30[0xc];
    Fighter *enemy;
    char p40[4];
    f32 time;
    char p48[0x10];
    int step;
} FighterControl;

extern Band *sda_m62a8;
int fn_8025fc38(FighterControl *);
void fn_80258b74(void *, Fighter *, s16, f32);
f32 fn_8025f37c(FighterControl *);
void fn_8025dee4(FighterControl *);

static inline int countAlive(Band *band)
{
    int count = 0;
    int i;
    for (i = 0; i < 50; i++) {
        if (band->fighter[i] && !band->fighter[i]->b1 && band->fighter[i]->hp != 0)
            count++;
    }
    return count;
}

void fn_8025dd8c(FighterControl *control)
{
    int limit = fn_8025fc38(control);
    if (countAlive(sda_m62a8) <= limit) {
        fn_80258b74(&control->fighter->activity, control->enemy, (s16)limit, 30.0f);
        if (control->fighter->activity.b2) {
            control->time = 1.0f;
            control->step = 1;
        } else {
            control->step = 9;
            control->time = fn_8025f37c(control);
            fn_8025dee4(control);
        }
    } else {
        control->step = 0;
    }
}
