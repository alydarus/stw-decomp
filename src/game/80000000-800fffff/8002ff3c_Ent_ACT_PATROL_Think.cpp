/* 8002ff3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_PATROL_Think */
/* Field names: order_cur (character_generated.h); squad_filter (8002eb34 compares both); order_default (80044474);
   end_activity (80048e18 takes it as the activity to start at the end); enemies, enemy_count, enemy_dist2 (8005d27c /
   8005d87c: nearest first); waypoint_id (8006a218 finds the entity by this number); move_style, next_waypoint,
   wait_time, waited, waypoint, waypoint_heading, waypoint_pos (800ed910); walk_activity, walk_state (800ed910 /
   800edea0: walk to a place, last activity id and step). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
typedef struct V4 { f32 x, y, z, w; } V4;
struct O {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual V4 *f98();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual f32 fa8();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual u8 fd8();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual O *fe8();
};

typedef struct BF { u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1; } BF;
struct S;
typedef struct G {
    char p0[0x239]; BF b239;
    char p23a[0x24c - 0x23a]; BF b24c;
    char p24d[0x2d8 - 0x24d]; int walk_activity; int walk_state;
    char p2e0[0x308 - 0x2e0]; BF b308;
    char p309[0x53c - 0x309]; struct S *order_cur;
    char p540[0x554 - 0x540]; int order_default;
    char p558[0x588 - 0x558]; int *enemies;
    char p58c[4]; f32 *enemy_dist2;
    char p594[4]; int enemy_count;
} G;
typedef struct S {
    char p0[0x1c]; BF b1c;
    char p1d[0x20 - 0x1d]; G *owner;
    char p24[0x50 - 0x24]; void *squad_filter; f32 wait_time; f32 waited; int state; int waypoint_id; O *waypoint; O *next_waypoint; int move_style; int end_activity;
    u8 b74; char p75[3];
    V4 waypoint_pos; f32 waypoint_heading;
} S;
extern char D_8035b330[];
extern f32 D_80360434[];
extern int sda_m7030;
extern const f32 sda2_m7c70, sda2_m7c78;
extern "C" O *EntityManager_get_entity_mapped(char *, int);
extern "C" void Ent_ACT_PATROL_StartWait(S *);
extern "C" u8 fn_800ed910__4WalkFP2V3fbii(int *, V4 *, f32, int, int, int);
extern "C" void fn_800ed2ec(int *, G *, O *, O *);
extern "C" void Character_StartIdle(G *, int);
extern "C" void Entity_trigger_self(S *);
extern "C" void Character_SetOrder(G *, int, int);
extern "C" u8 attacker_in_front_of(G *, int, f32);
extern "C" void Character_notify_ai_of_hit(G *, int, int);
static inline u8 chk(G *g)
{
    if (g->enemy_count == 0) return 0;
    if (*g->enemy_dist2 < sda2_m7c78) return 1;
    return attacker_in_front_of(g, *g->enemies, sda2_m7c70);
}
extern "C" void Ent_ACT_PATROL_Think(S *s)
{
    u8 act = 0;
    G *g = s->owner;
    u8 r;
    if (g->b24c.f2 || g->b24c.f1) act = 1;
    if (!act) return;
    if (s->state == 0) {
        g->walk_activity = 0xd3;
        g->walk_state = 0;
        if (s->waypoint == 0) {
            s->waypoint = EntityManager_get_entity_mapped(D_8035b330, s->waypoint_id);
            s->next_waypoint = s->waypoint->fe8();
            {
                V4 *p = s->waypoint->f98();
                s->waypoint_pos.x = p->x;
                s->waypoint_pos.y = p->y;
                s->waypoint_pos.z = p->z;
                s->waypoint_pos.w = p->w;
            }
            s->waypoint_heading = s->waypoint->fa8();
        }
        if (s->waypoint != 0) {
            Ent_ACT_PATROL_StartWait(s);
            s->state = 1;
            if (s->next_waypoint) r = s->next_waypoint->fd8(); else r = 1;
            if (!r) {
                s->owner->b308.f4 = 1;
                s->owner->b308.f5 = 0;
            } else {
                s->owner->b308.f4 = 0;
                s->owner->b308.f5 = 1;
            }
        } else {
            s->state = 5;
        }
    }
    if (s->state == 1) {
        if (fn_800ed910__4WalkFP2V3fbii(&s->owner->walk_activity, &s->waypoint_pos, s->waypoint_heading, sda2_m7c70 == s->wait_time, s->move_style, s->end_activity))
            s->state = 2;
    }
    if (s->state == 2) {
        if (s->wait_time > sda2_m7c70 && s->waited < s->wait_time)
            s->waited += D_80360434[1];
        else
            s->state = 3;
    }
    if (s->state == 3) {
        fn_800ed2ec(&sda_m7030, s->owner, s->waypoint, s->next_waypoint);
        s->state = 4;
    }
    if (s->state == 4) {
        if (s->next_waypoint) r = s->next_waypoint->fd8(); else r = 1;
        if (!r) {
            s->waypoint = s->next_waypoint;
            s->next_waypoint = s->waypoint->fe8();
            {
                V4 *p = s->waypoint->f98();
                s->waypoint_pos.x = p->x;
                s->waypoint_pos.y = p->y;
                s->waypoint_pos.z = p->z;
                s->waypoint_pos.w = p->w;
            }
            s->waypoint_heading = s->waypoint->fa8();
            s->state = 0;
        } else {
            if (sda2_m7c70 != s->wait_time) Character_StartIdle(s->owner, s->end_activity);
            s->state = 5;
        }
    }
    if (s->state == 5) {
        G *h;
        s->b1c.f1 = 0;
        h = s->owner;
        if (s->squad_filter != 0) h->b239.f3 = 1;
        Entity_trigger_self(s);
        if (!s->b1c.f1 && h->order_cur == s) Character_SetOrder(h, h->order_default, 1);
    } else if (s->b74) {
        g = s->owner;
        if (g->enemy_count != 0) {
            if (*g->enemy_dist2 < sda2_m7c78 || attacker_in_front_of(g, *g->enemies, sda2_m7c70))
                Character_notify_ai_of_hit(s->owner, *s->owner->enemies, 0);
        }
    }
}
