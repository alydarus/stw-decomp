/* 80255efc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Hints_GetEnemySituation */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
extern Character *sda_m7708;
extern u8 attacker_in_front_of(Character *, Character *, float);
u8 Hints_GetEnemySituation(void *unused) {
    int n;
    u8 r = 0;
    u8 cnt = 0;
    u8 any = 0;
    u8 f = 0;
    int i = 0;
    n = sda_m7708->enemy_count;
    for (; i < n; i++) {
        Character *e = sda_m7708->enemies.items[i];
        if (e != 0 && !e->flags234.b0) {
            u32 t = ((float *)sda_m7708->enemy_dist2.items)[i] < 6.25f;
            if (t) any = 1;
            if (attacker_in_front_of(sda_m7708, e, 0.5f)) {
                if (e->health.stats->experience) r |= 2;
                if (t && e->flags234.b1) f = 1;
                else r |= 0x20;
            }
            cnt++;
        }
    }
    if (!any) r |= 8;
    if (cnt) r |= 0x10;
    if (cnt >= 3) r |= 1;
    if (f) r |= 4;
    return r;
}
