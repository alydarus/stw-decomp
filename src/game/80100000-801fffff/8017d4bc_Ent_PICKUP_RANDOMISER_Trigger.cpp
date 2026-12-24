/* 8017d4bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_PICKUP_RANDOMISER_Trigger */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
struct V4 { float x, y, z, w; };
#define D4(n) virtual void d##n##a(); virtual void d##n##b(); virtual void d##n##c(); virtual void d##n##d();
struct A {
    D4(0) D4(1) D4(2) D4(3) D4(4) D4(5) D4(6) D4(7) D4(8)
    virtual void d9a(); virtual void d9b();
    virtual V4 *vA0();
};
struct O {
    char p0[0x14];
    int x14;
    u32 x18;
    u32 x1c;
    u32 x20;
    u32 x24;
    u32 x28;
    int x2c;
    int x30;
    int x34;
    int x38;
    int x3c;
    int x40;
    u32 x44;
    u32 x48;
};
extern "C" u8 Entity_is_enabled(O *);
extern "C" void EntityManager_trigger(void *, int, O *);
extern "C" u32 Rng_percent(void *);
extern "C" void EntityManager_spawn_pickup(void *, A *, V4 *, int, int, void *, int, int, void *);
extern "C" char D_8035b330[];
extern "C" char sda_m6630;
extern "C" void Ent_PICKUP_RANDOMISER_Trigger(O *o, A *a);
void Ent_PICKUP_RANDOMISER_Trigger(O *o, A *a) {
    if (Entity_is_enabled(o) && o->x44 < o->x1c) {
        o->x44++;
        if (o->x44 <= o->x18) {
            EntityManager_trigger(D_8035b330, o->x2c, o);
            return;
        }
        EntityManager_trigger(D_8035b330, o->x30, o);
        if (o->x44 == o->x1c) EntityManager_trigger(D_8035b330, o->x34, o);
        if (o->x48 < o->x28) {
            u8 hit = 0;
            if (Rng_percent(&sda_m6630) < o->x20) hit = 1;
            else if (o->x48 < o->x24 && o->x24 - o->x48 > o->x1c - o->x44) hit = 1;
            if (hit) {
                V4 v;
                V4 *p = a->vA0();
                v.x = p->x;
                v.y = p->y;
                v.z = p->z;
                v.w = p->w;
                EntityManager_spawn_pickup(D_8035b330, a, &v, o->x14, 0, 0, 0, 0, 0);
                o->x48++;
                EntityManager_trigger(D_8035b330, o->x3c, o);
                if (o->x48 == o->x28) EntityManager_trigger(D_8035b330, o->x40, o);
            } else {
                EntityManager_trigger(D_8035b330, o->x38, o);
            }
        }
    }
}
