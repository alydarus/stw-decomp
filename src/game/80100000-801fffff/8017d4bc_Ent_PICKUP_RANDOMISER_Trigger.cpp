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
    int pickup_type;
    u32 first_uses;             /* so many uses only fire first_trigger */
    u32 max_uses;
    u32 chance;                 /* percent */
    u32 min_drops;
    u32 max_drops;
    int first_trigger;
    int use_trigger;
    int last_use_trigger;
    int no_drop_trigger;
    int drop_trigger;
    int last_drop_trigger;
    u32 uses;
    u32 drops;
};
extern "C" u8 Entity_is_enabled(O *);
extern "C" void EntityManager_trigger(void *, int, O *);
extern "C" u32 Rng_percent(void *);
extern "C" void EntityManager_spawn_pickup(void *, A *, V4 *, int, int, void *, int, int, void *);
extern "C" char D_8035b330[];
extern "C" char sda_m6630;
extern "C" void Trigger__21Ent_PICKUP_RANDOMISERFP15EntityInterface(O *o, A *a);
void Trigger__21Ent_PICKUP_RANDOMISERFP15EntityInterface(O *o, A *a) {
    if (Entity_is_enabled(o) && o->uses < o->max_uses) {
        o->uses++;
        if (o->uses <= o->first_uses) {
            EntityManager_trigger(D_8035b330, o->first_trigger, o);
            return;
        }
        EntityManager_trigger(D_8035b330, o->use_trigger, o);
        if (o->uses == o->max_uses) EntityManager_trigger(D_8035b330, o->last_use_trigger, o);
        if (o->drops < o->max_drops) {
            u8 hit = 0;
            if (Rng_percent(&sda_m6630) < o->chance) hit = 1;
            else if (o->drops < o->min_drops && o->min_drops - o->drops > o->max_uses - o->uses) hit = 1;
            if (hit) {
                V4 v;
                V4 *p = a->vA0();
                v.x = p->x;
                v.y = p->y;
                v.z = p->z;
                v.w = p->w;
                EntityManager_spawn_pickup(D_8035b330, a, &v, o->pickup_type, 0, 0, 0, 0, 0);
                o->drops++;
                EntityManager_trigger(D_8035b330, o->drop_trigger, o);
                if (o->drops == o->max_drops) EntityManager_trigger(D_8035b330, o->last_drop_trigger, o);
            } else {
                EntityManager_trigger(D_8035b330, o->no_drop_trigger, o);
            }
        }
    }
}
