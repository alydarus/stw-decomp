/* 8014aa84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_RaiseNextHead */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
/* One step of a thing that has seven parts: brings the parts up one after the other, changes to state 6 when the mother head is
   below half of its health, and starts the next head that may go. most() is the accessor of 8014a600. */
typedef unsigned char u8;
typedef struct { char p[0x254]; int kind; } Part;
typedef struct {
    char p[0x38]; int state; char p3c[0x20d - 0x3c]; u8 raised_heads; u8 head_count; char p20f[0x2dc - 0x20f]; u8 raised[7]; u8 mother_raised;
    char p2e4[8]; Part *head[8]; void *head_entity[8]; char p32c[0x350 - 0x32c]; Character *mother;
} HydraHeads;
typedef struct { char p[0xc2]; u8 accelerate_hydra_fight; } Game;
extern Game D_803a64dc;
extern void Ent_ACT_HYDRA_HEAD_raise(void *);
static inline short most(Character *t) { return t->health.stats->max_health; }
void HydraHeads_RaiseNextHead(HydraHeads *o) {
    u8 i;
    int n;
    u8 j;
    u8 k;
    if (o->state >= 6) return;
    if (o->head_count < 7) {
        o->head_count++;
        if (D_803a64dc.accelerate_hydra_fight) o->head_count = 7;
        for (i = o->raised_heads; i < o->head_count; i++) Ent_ACT_HYDRA_HEAD_raise(o->head_entity[i]);
        o->raised_heads = o->head_count;
        return;
    }
    if (o->mother_raised == 0 && o->mother->health.hp < most(o->mother) >> 1) {
        o->state = 6;
        return;
    }
    n = 0;
    if (o->mother_raised) {
        for (j = 0; j < 7; j++) if (o->raised[j]) n++;
    }
    if (n >= 3) return;
    for (k = 0; k < 7; k++) {
        if (!o->raised[k] && o->head[k]->kind == 0xa5) {
            Ent_ACT_HYDRA_HEAD_raise(o->head_entity[k]);
            return;
        }
    }
}
