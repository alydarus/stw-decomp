/* 8014aa84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_RaiseNextHead */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
/* One step of a thing that has seven parts: brings the parts up one after the other, changes to state 6 when its owner is
   below half of its health, and starts the next part that may go. most() is the accessor of 8014a600 (same owner). */
typedef unsigned char u8;
typedef struct { char p[0x254]; int kind; } Part;
typedef struct {
    char p[0x38]; int state; char p3c[0x20d - 0x3c]; u8 started; u8 wanted; char p20f[0x2dc - 0x20f]; u8 busy[7]; u8 open;
    char p2e4[8]; Part *part[8]; void *weapon[8]; char p32c[0x350 - 0x32c]; Character *owner;
} Boss;
typedef struct { char p[0xc2]; u8 accelerate_hydra_fight; } Game;
extern Game D_803a64dc;
extern void Ent_ACT_HYDRA_HEAD_raise(void *);
static inline short most(Character *t) { return t->health.stats->max_health; }
void HydraHeads_RaiseNextHead(Boss *o) {
    u8 i;
    int n;
    u8 j;
    u8 k;
    if (o->state >= 6) return;
    if (o->wanted < 7) {
        o->wanted++;
        if (D_803a64dc.accelerate_hydra_fight) o->wanted = 7;
        for (i = o->started; i < o->wanted; i++) Ent_ACT_HYDRA_HEAD_raise(o->weapon[i]);
        o->started = o->wanted;
        return;
    }
    if (o->open == 0 && o->owner->health.hp < most(o->owner) >> 1) {
        o->state = 6;
        return;
    }
    n = 0;
    if (o->open) {
        for (j = 0; j < 7; j++) if (o->busy[j]) n++;
    }
    if (n >= 3) return;
    for (k = 0; k < 7; k++) {
        if (!o->busy[k] && o->part[k]->kind == 0xa5) {
            Ent_ACT_HYDRA_HEAD_raise(o->weapon[k]);
            return;
        }
    }
}
