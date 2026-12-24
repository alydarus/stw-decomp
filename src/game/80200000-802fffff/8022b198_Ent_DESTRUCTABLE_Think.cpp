/* 8022b198 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_DESTRUCTABLE_Think */
//CPP
#include "match/ctx.h"

extern "C" {
typedef float f32;
typedef unsigned char u8;
typedef struct V3 { f32 x, y, z; } V3;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct E { char p0[4]; int x4; char p8; u8 x9; char pa[2]; int xc; f32 x10; char p14[8]; } E;
typedef struct VT { char p0[0x18]; void (*f)(void *, void *); } VT;
typedef struct C { VT *vt; } C;
typedef struct O {
    char p0[0x24]; char x24[0x14]; C *x38; char p3c[8]; int x44; f32 x48, x4c, x50; char p54[0xc]; f32 x60;
    void *x64; u8 x68; char p69[0xf]; int x78; char p7c[0x10]; void *x8c; f32 x90, x94; u8 x98, x99; char p9a[2];
    void *x9c; void *xa0;
} O;
typedef struct T { char p0[4]; f32 x4; } T;
extern f32 D_80360434[];
extern char D_8035b330[];
extern E *sda_m64a0;
extern f32 sda2_m3a60, sda2_m3a5c;
extern char *sda_m69c0;
extern void *sda_m7538;
extern u8 Entity_parent_allows(O *);
extern void FxHandle_update(void *, void *);
extern void EntityManager_spawn_pickup(void *, O *, V4 *, int, int, void *, int, int, void *);
extern void Entity_remove_from_update_list(O *);
extern void Flipbook_PlayOnce(void *, u8);
extern void EffectsManager_StartWoodBreak(char *, void *);
extern void EffectsManager_StartPotteryBreak(char *, void *);
extern void fn_80222030(char *, void *);
extern void SoundSystem_PlayAt(int, void *, int);
extern void WorldEffects_StartExplosion(char *, void *, int, int, f32);
extern void Grid_Blast(void *, void *, f32, int, V4 *, int, void *, int);
extern void Entity_trigger_self(O *);
extern void EntityManager_trigger(void *, void *, O *);
extern void Ent_DESTRUCTABLE_DisableCollision(O *);
static inline void Set(V4 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
struct VC0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void f(void *); };
void Ent_DESTRUCTABLE_Think(O *o) {
    V4 p;
    V4 s;
    f32 half = 0.5f;
    if (!Entity_parent_allows(o)) return;
    if (o->xa0) FxHandle_update(o->xa0, o->x24);
    o->x90 += D_80360434[1];
    if (o->x99 && o->x90 > half + o->x94) {
        {
            if (o->x78) {
                f32 h = o->x60 * half;
                {
                V3 off; off.x = 0.0f; off.y = h; off.z = 0.0f;
                {
                f32 z = o->x50 + off.z; f32 y = o->x4c + off.y; f32 x = o->x48 + off.x; 
                Set(&p, x, y, z);
                }
                }
                EntityManager_spawn_pickup(D_8035b330, o, &p, o->x78, 10, 0, 1, 0, 0);
            }
            Entity_remove_from_update_list(o);
            return;
        }
    }
    if (!o->x99 && o->x90 >= o->x94) {
        int k;
        E *e;
        Flipbook_PlayOnce(o->x8c, o->x68);
        e = &sda_m64a0[o->x44];
        if (e->x9 == 0 && o->x98 == 0) {
            switch (e->x4) {
            case 1:
                EffectsManager_StartWoodBreak(sda_m69c0, o->x24);
                break;
            case 2:
                EffectsManager_StartPotteryBreak(sda_m69c0, o->x24);
                break;
            case 3:
                fn_80222030(sda_m69c0, o->x24);
                break;
            }
        } else {
            switch (e->x4) {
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
            SoundSystem_PlayAt(11, o->x24, 0);
            WorldEffects_StartExplosion(sda_m69c0 + 0x188, o->x24, 7, k, 2.0f);
            s.x = sda2_m3a60;
            s.y = 2.0f;
            s.z = 2.0f;
            Grid_Blast(sda_m7538, o->x24, e->x10, e->xc, &s, 1, o->x9c, 0);
        }
        Entity_trigger_self(o);
        if (o->x64 && o->x98 == 0) EntityManager_trigger(D_8035b330, o->x64, o);
        Ent_DESTRUCTABLE_DisableCollision(o);
        o->x99 = 1;
        return;
    }
    if (o->x38) ((VC0 *)(o->x38))->f(o->x24);
}

}
