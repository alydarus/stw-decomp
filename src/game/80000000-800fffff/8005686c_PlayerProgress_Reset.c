/* 8005686c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerProgress_Reset */
/* Field names: max_health (battlestats_generated.h); health (character_generated.h); input, sticks (8005686c); score
   (800585ec). */
#include "match/ctx.h"
#include "match/input_device.h"
extern InputHolder gx_80365d8c;
typedef unsigned char u8; typedef unsigned short u16;
typedef struct { char p[8]; float f8, fc, f10, f14, f18, f1c, f20; u8 b24; char q[0x29]; short max_health; char r[0xd0 - 0x50]; char score[0x2ec - 0xd0]; MoveStick *input; Sticks *sticks; int arrow_effect; } O;
typedef struct Character { char p0[0x310]; char health[4]; } Character;
extern void PlayerProgress_ResetCounts(void *);
extern void PlayerProgress_ResetWeapons(void *, void *);
extern void Score_Reset(void *);
extern void Health_SetMax(void *, int);
void PlayerProgress_Reset(O *o, Character *c) {
    PlayerProgress_ResetCounts(o);
    o->input = &gx_80365d8c.device.move;
    o->sticks = &gx_80365d8c.device.sticks;
    PlayerProgress_ResetWeapons(o, c);
    Score_Reset(o->score);
    o->f8 = 0.0f; o->fc = 0.0f; o->f10 = 0.0f; o->f14 = 0.0f; o->f18 = 0.0f; o->f1c = 0.0f; o->f20 = 0.0f;
    o->b24 = 0;
    Health_SetMax(c->health, (u16)o->max_health);
    o->arrow_effect = -1;
}
