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
extern "C" void Entity_trigger_self(void *);
extern "C" void Entity_set_enabled(void *, int);
extern "C" void *EntityManager_get_entity_mapped(void *, int);
extern "C" int WorldFires_Start(void *, void *, int, void *, float, float);
extern "C" void WorldFires_Stop(void *, int);
struct T {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(int);
    char p4[0x44 - 4]; char x44[0x54 - 0x44]; u32 x54; int x58, x5c, x60; char p64[0x70 - 0x64]; float x70; int x74; int x78; u8 x7c; char p7d[0xc8 - 0x7d]; H h;
};
extern "C" void Ent_FLAMMABLE_AREA_Think(T *t) {
    t->x70 = t->x70 + D_80360434.dt;
    FxHandle_update(&t->h, t->x44);
    if (t->x7c) {
        if (t->x70 >= 3.0f) {
            Entity_remove_from_update_list(t);
            t->x7c = 0;
            t->v4(0);
            Entity_trigger_self(t);
        } else if (t->x78 == -1) {
            t->x78 = WorldFires_Start(sda13_m69c0 + 0x188, t->x44, 3, 0, 20.0f, 0.0f);
            FxHandle_attach_by_id(&t->h, 0x3c, 0);
            FxHandle_play(&t->h, t->x44);
        }
    } else if (t->x70 >= (float)t->x54) {
        FxHandle_stop(&t->h);
        Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->x58), 0);
        Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->x5c), 0);
        Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, t->x60), 0);
        if (t->x74 != -1) {
            WorldFires_Stop(sda13_m69c0 + 0x188, t->x74);
            t->x74 = -1;
        }
        Entity_remove_from_update_list(t);
        Entity_set_enabled(t, 0);
    }
}
