/* 80046410 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_Revive */
/* Field names: max_health (battlestats_generated.h); character_generated.h; slope_time (80041ecc); wall_time
   (80042f34 gets the normal of the wall that was hit); cell (80044474, 80049390: cell of the 40 x 40 grid); per_type
   (8005bf10 / 8005c168); enemy_count, neighbour_count (8005d27c / 8005d87c: nearest first); flags56c, flags56d,
   ladder (801d6424 stores the ladder); aim_target (801d9f38). */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct S { u8 x0; char p1[0x127]; struct F8 x128; } S;
typedef struct P { char p[0x52]; short max_health; } P;
typedef struct O {
    char p0[0x14]; char pos[0xb0]; int char_type; char pc8[0x150];
    float wall_time; float slope_time; char p220[0x10];
    u8 x230; char p231[2]; struct F8 flags233; struct F8 flags234; char p235; struct F8 flags236; char p237[2]; struct F8 flags239; struct F8 flags23a; char p23b[0x95];
    int carried_object; char p2d4[0x3c]; P *stats; char p314[6]; short health_hp; char p31c[0x22c]; S *combat_mgr; char p54c[0x18];
    int ladder; int x568; struct F8 flags56c; struct F8 flags56d; char p56e[0x12];
    int neighbour_count; char p584[0x14]; int enemy_count; char p59c[0x24]; int aim_target; char p5c4[0xc]; struct F8 flags5d0; char p5d1[0x2b];
    char missile_hits; char p5fd[0x17]; void *cell; } O;
typedef struct G { char p[0x350]; int per_type[1]; } G;
extern G D_80358f58;
extern void Character_SetHeldMissile(O *, int);
extern void GridElement_touch_triggers_player(void *, O *, void *);
extern void GridElement_touch_triggers(void *, O *, void *);
extern void Tactics_Reset(P **);
extern void Character_SetAllianceGroup(O *, u8);
void Character_Revive(O *o) {
    void *t;
    if (o->flags233.a3 || o->flags233.a1 || o->flags233.a0) {
        o->enemy_count = 0;
        o->neighbour_count = 0;
        o->flags233.a3 = 0;
        o->flags233.a1 = 0;
        o->flags233.a0 = 0;
        if (o->char_type == 0x23) Character_SetHeldMissile(o, 2);
        {
            S *s = o->combat_mgr;
            if (s) {
                s->x128.a1 = 0;
                s->x0 = 0;
            }
        }
        o->missile_hits = 0;
        if (o->flags23a.a0) {
            o->health_hp = o->stats->max_health;
            t = o->cell;
            if (o->char_type == 0) GridElement_touch_triggers_player(t, o, o->pos);
            GridElement_touch_triggers(t, o, o->pos);
            return;
        }
        Tactics_Reset(&o->stats);
        D_80358f58.per_type[o->char_type]++;
        Character_SetAllianceGroup(o, o->x230);
        o->flags233.a6 = 1;
        o->flags233.a7 = 0;
        o->flags5d0.a0 = 0;
        o->aim_target = 0;
        o->flags236.a2 = 1;
        o->flags236.a5 = 0;
        o->carried_object = 0;
        o->flags234.a1 = 0;
        o->ladder = 0;
        o->x568 = 0;
        o->flags56c.a1 = 0;
        o->flags56c.a2 = 0;
        o->flags56c.a7 = 0;
        o->flags56c.a5 = 0;
        o->flags56c.a3 = 0;
        o->flags56c.a4 = 0;
        o->flags56d.a0 = 0;
        o->flags56d.a1 = 0;
        o->flags56c.a6 = 0;
        o->flags56d.a2 = 0;
        o->flags239.a6 = 0;
        o->flags239.a7 = 0;
        o->wall_time = 0.0f;
        o->slope_time = 0.0f;
        t = o->cell;
        if (o->char_type == 0) GridElement_touch_triggers_player(t, o, o->pos);
        GridElement_touch_triggers(t, o, o->pos);
    }
}
