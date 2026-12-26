/* 8022b198 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_DESTRUCTABLE_Think */
//CPP
#include "match/ent_destructable.h"

extern "C" {
typedef struct VT { char p0[0x18]; void (*f)(void *, void *); } VT;
typedef struct C { VT *vt; } C;
typedef struct T { char p0[4]; f32 x4; } T;
extern f32 D_80360434[];
extern char D_8035b330[];
extern DestructableKind *sda_m64a0;
extern f32 sda2_m3a60, sda2_m3a5c;
extern char *sda_m69c0;
extern void *sda_m7538;
extern u8 Entity_parent_allows(Ent_DESTRUCTABLE *);
extern void FxHandle_update(void *, void *);
extern void EntityManager_spawn_pickup(void *, Ent_DESTRUCTABLE *, V4 *, int, int, void *, int, int, void *);
extern void Entity_remove_from_update_list(Ent_DESTRUCTABLE *);
extern void Flipbook_PlayOnce(void *, u8);
extern void EffectsManager_StartWoodBreak(char *, void *);
extern void EffectsManager_StartPotteryBreak(char *, void *);
extern void EffectsManager_StartDestructableKind3Break(char *, void *);
extern void SoundSystem_PlayAt(int, void *, int);
extern void WorldEffects_StartExplosion(char *, void *, int, int, f32);
extern void Grid_Blast(void *, void *, f32, int, V4 *, int, void *, int);
extern void Entity_trigger_target_as_self(Ent_DESTRUCTABLE *);
extern void EntityManager_trigger(void *, u32, Ent_DESTRUCTABLE *);
extern void Ent_DESTRUCTABLE_DisableCollision(Ent_DESTRUCTABLE *);
static inline void Set(V4 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
struct VC0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void f(void *); };
void Think__16Ent_DESTRUCTABLEFv(Ent_DESTRUCTABLE *o) {
    V4 p;
    V4 s;
    f32 half = 0.5f;
    if (!Entity_parent_allows(o)) return;
    if (o->fuse_sound) FxHandle_update(o->fuse_sound, &o->pos);
    o->time += D_80360434[1];
    if (o->broken && o->time > half + o->break_delay) {
        {
            if (o->setup.pickup) {
                f32 h = o->setup.height * half;
                {
                V3 off; off.x = 0.0f; off.y = h; off.z = 0.0f;
                {
                f32 z = o->setup.pos.z + off.z; f32 y = o->setup.pos.y + off.y; f32 x = o->setup.pos.x + off.x; 
                Set(&p, x, y, z);
                }
                }
                EntityManager_spawn_pickup(D_8035b330, o, &p, o->setup.pickup, 10, 0, 1, 0, 0);
            }
            Entity_remove_from_update_list(o);
            return;
        }
    }
    if (!o->broken && o->time >= o->break_delay) {
        int k;
        DestructableKind *e;
        Flipbook_PlayOnce(o->model, o->setup.play_mode);
        e = &sda_m64a0[o->setup.kind];
        if (e->explodes == 0 && o->explodes == 0) {
            switch (e->material) {
            case 1:
                EffectsManager_StartWoodBreak(sda_m69c0, &o->pos);
                break;
            case 2:
                EffectsManager_StartPotteryBreak(sda_m69c0, &o->pos);
                break;
            case 3:
                EffectsManager_StartDestructableKind3Break(sda_m69c0, &o->pos);
                break;
            }
        } else {
            switch (e->material) {
            case 1:
                k = 1;
                break;
            case 2:
                k = 3;
                break;
            case 3:
            default:
                k = 0;
                break;
            }
            SoundSystem_PlayAt(11, &o->pos, 0);
            WorldEffects_StartExplosion(sda_m69c0 + 0x188, &o->pos, 7, k, 2.0f);
            s.x = sda2_m3a60;
            s.y = 2.0f;
            s.z = 2.0f;
            Grid_Blast(sda_m7538, &o->pos, e->blast_radius, e->blast_damage, &s, 1, o->breaker, 0);
        }
        Entity_trigger_target_as_self(o);
        if (o->setup.break_target && o->explodes == 0) EntityManager_trigger(D_8035b330, o->setup.break_target, o);
        Ent_DESTRUCTABLE_DisableCollision(o);
        o->broken = 1;
        return;
    }
    if (o->sound) ((VC0 *)(o->sound))->f(&o->pos);
}

}
