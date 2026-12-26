/* 8022ce64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Ent_FLAMMABLE_AREA_Think */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
struct Tm { float now; float dt; int pad[2]; };
extern Tm D_80360434;
extern char D_8035b330[];
extern char *sda13_m69c0;
extern "C" void FxHandle_update(H *, void *);
extern "C" void FxHandle_play(H *, void *);
extern "C" void FxHandle_attach_by_id(H *, int, int);
extern "C" void Entity_remove_from_update_list(void *);
extern "C" void Entity_trigger_target_as_self(void *);
extern "C" void Entity_set_enabled(void *, int);
extern "C" void *EntityManager_get_entity_mapped(void *, int);
extern "C" int WorldFires_Start(void *, void *, int, void *, float, float);
extern "C" void WorldFires_Stop(void *, int);
struct T {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(int);
    char p4[0x44 - 4]; char pos[0x54 - 0x44]; u32 burn_time; int flame_part_a, flame_part_b, flame_part_c; char p64[0x70 - 0x64]; float time; int fire; int start_fire; u8 starting; char p7d[0xc8 - 0x7d]; H h;
};
extern "C" void Think__18Ent_FLAMMABLE_AREAFv(T *t) {
    t->time = t->time + D_80360434.dt;
    FxHandle_update(&t->h, t->pos);
    if (t->starting) {
        if (t->time >= 3.0f) {
            Entity_remove_from_update_list(t);
            t->starting = 0;
            t->v4(0);
            Entity_trigger_target_as_self(t);
        } else if (t->start_fire == -1) {
            t->start_fire = WorldFires_Start(sda13_m69c0 + 0x188, t->pos, 3, 0, 20.0f, 0.0f);
            FxHandle_attach_by_id(&t->h, 0x3c, 0);
            FxHandle_play(&t->h, t->pos);
        }
    } else if (t->time >= (float)t->burn_time) {
        FxHandle_stop(&t->h);
        Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->flame_part_a), 0);
        Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->flame_part_b), 0);
        Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->flame_part_c), 0);
        if (t->fire != -1) {
            WorldFires_Stop(sda13_m69c0 + 0x188, t->fire);
            t->fire = -1;
        }
        Entity_remove_from_update_list(t);
        Entity_set_enabled(t, 0);
    }
}
