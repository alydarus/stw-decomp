/* 80075dd0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Waypoints_ResolveLadders */
/* Field names: open: 80075dd0 hands it to Ent_LADDER_set_open; way_up, way_back: the links from the first to the second waypoint and back; entity: 8008bbfc */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
// After loading: turns the ids in the list of links (sda_m7348: two nodes a and b, one object) into object handles, gives
// each object its link there and back, copies its two states into the flags of both nodes, then turns the ids in the list
// of nodes (sda_m733c) as well.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#define D10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct T {
    D10(a) D10(b) D10(c) D10(d) D10(e)
    virtual u8 ok();
    char p4[0x98 - 4]; int open; int way_up; int way_back;
};
struct E { u16 a, b; int x4; };
struct EL { E *p; u32 n; E &operator[](u32 i) { return p[i]; } };
struct Q { char p[0x1a]; F8 f1a; char p1b; int entity; };
struct QL { Q *p; u32 n; };
EL sda_m7348;
extern QL sda_m733c;
extern char D_8035b330[];
extern "C" {
int EntityManager_get_ladder_handle(char *, int);
void Waypoints_FindLink(int, int, int *);
void Ent_LADDER_set_open(T *, int);
int Ent_LADDER_is_open_from(T *, int);
}
extern "C" T *EntityManager_get_entity_mapped(char *, int);

extern "C" void Waypoints_ResolveLadders(void) {
    if (!sda_m7348.n) return;
    for (u32 i = 0; i < sda_m7348.n; i++) {
        int id = EntityManager_get_ladder_handle(D_8035b330, sda_m7348[i].x4);
        T *t = EntityManager_get_entity_mapped(D_8035b330, id);
        if (t && t->ok()) {
            int there, back;
            sda_m7348[i].x4 = id;
            E *e = &sda_m7348[i];
            Waypoints_FindLink(e->a, e->b, &there);
            Waypoints_FindLink(e->b, e->a, &back);
            t->way_up = there;
            t->way_back = back;
            Ent_LADDER_set_open(t, t->open);
            int openA = Ent_LADDER_is_open_from(t, e->a);
            u8 openB = Ent_LADDER_is_open_from(t, e->b);
            sda_m733c.p[e->a].f1a.a1 = openA;
            sda_m733c.p[e->b].f1a.a1 = openB;
            sda_m733c.p[e->a].f1a.a2 = openA;
            sda_m733c.p[e->b].f1a.a2 = openB;
            sda_m733c.p[e->a].f1a.a3 = 1;
            sda_m733c.p[e->b].f1a.a3 = 1;
        }
    }
    for (u32 j = 0; j < sda_m733c.n; j++) {
        Q *q = &sda_m733c.p[j];
        if (q->entity > -1) sda_m733c.p[j].entity = EntityManager_get_ladder_handle(D_8035b330, sda_m733c.p[j].entity);
    }
}
