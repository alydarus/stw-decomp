/* 80046410 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_Revive */
/* Field names: max_health (battlestats_generated.h); character_generated.h; slope_time (80041ecc); wall_time
   (80042f34 gets the normal of the wall that was hit); cell (80044474, 80049390: cell of the 40 x 40 grid); per_type
   (8005bf10 / 8005c168); enemy_count, neighbour_count (8005d27c / 8005d87c: nearest first); flags56c, flags56d,
   ladder (801d6424 stores the ladder); aim_target (801d9f38). */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef struct G { char p[POOL_AT(0x350)]; int per_type[1]; } G;
extern G D_80358f58;
extern void Character_SetHeldMissile(Character *, int);
extern void GridElement_touch_triggers_player(void *, Character *, void *);
extern void GridElement_touch_triggers(void *, Character *, void *);
extern void Tactics_Reset(Health *);
extern void Character_SetAllianceGroup(Character *, int);
void Character_Revive(Character *o) {
    void *t;
    if (o->flags233.b3 || o->flags233.b1 || o->flags233.b0) {
        o->enemy_count = 0;
        o->nearby_count = 0;
        o->flags233.b3 = 0;
        o->flags233.b1 = 0;
        o->flags233.b0 = 0;
        if (o->char_type == 0x23) Character_SetHeldMissile(o, 2);
        {
            CombatManager *s = o->combat_mgr;
            if (s) {
                s->flags128.b1 = 0;
                s->active = 0;
            }
        }
        o->missile_hits = 0;
        if (o->flags23a.b0) {
            o->health.hp = o->health.stats->max_health;
            t = o->link.cell;
            if (o->char_type == 0) GridElement_touch_triggers_player(t, o, &o->pos);
            GridElement_touch_triggers(t, o, &o->pos);
            return;
        }
        Tactics_Reset(&o->health);
        D_80358f58.per_type[o->char_type]++;
        Character_SetAllianceGroup(o, o->group_at_death);
        o->flags233.b6 = 1;
        o->flags233.b7 = 0;
        o->flags5d0.b0 = 0;
        o->aim_target = 0;
        o->flags236.b2 = 1;
        o->flags236.b5 = 0;
        o->carried_object = 0;
        o->flags234.b1 = 0;
        o->ladder = 0;
        o->ladder_state = 0;
        o->flags56c.b1 = 0;
        o->flags56c.b2 = 0;
        o->flags56c.b7 = 0;
        o->flags56c.b5 = 0;
        o->flags56c.b3 = 0;
        o->flags56c.b4 = 0;
        o->flags56d.b0 = 0;
        o->flags56d.b1 = 0;
        o->flags56c.b6 = 0;
        o->flags56d.b2 = 0;
        o->flags239.b6 = 0;
        o->flags239.b7 = 0;
        o->wall_time = 0.0f;
        o->slope_time = 0.0f;
        t = o->link.cell;
        if (o->char_type == 0) GridElement_touch_triggers_player(t, o, &o->pos);
        GridElement_touch_triggers(t, o, &o->pos);
    }
}
