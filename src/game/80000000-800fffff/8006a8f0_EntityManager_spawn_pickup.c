/* EntityManager_spawn_pickup @ 8006a8f0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntityManager_spawn_pickup; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8017abe0 takes the next free dynamic pickup and sets it up with the description built here. pickup_manager at +0x3ee4: the callee belongs to PickupManager (destructor 8017a17c; its tables are "dynamic pickups" and "queued pickups"). pickup_health at +0x3ee8: 80046b34, 801517d8 and 8022abb8 add it to the player's health and compare the sum with the limit at 0x803c2e54 + 0x2d1c;
 * the kinds 1 to 3 count with their byte at +0x2cdc + kind, here added and in 8006ae18 taken off. Unit: "entity_manager.cpp" (file name at 0x80316e10); D_8035b330 is its one EntityManager. */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { float x, y, z, w; } V4;
typedef struct { int k; V4 v; V4 w; int c; u8 b30; char p31[3]; int e; void *a; u8 d; u8 b3d; } S;
typedef struct { char p[ENTITY_MANAGER_AT(0x3ee4)]; void *pickup_manager; u16 pickup_health; } EntityManager;
extern u8 D_803c2e54[];
extern float sda2_m71d8;
extern int PickupManager_SpawnPickup(void *, S *, void *, int);
int EntityManager_spawn_pickup(EntityManager *o, void *a, const V4 *v, int k, int c, void *f, u8 d, int e, const V4 *w) {
    S s;
    if (!o->pickup_manager) return 0;
    s.v.x = v->x;
    s.v.y = v->y;
    s.v.z = v->z;
    s.v.w = v->w;
    s.k = k;
    s.c = c;
    s.e = e;
    s.b30 = 0;
    s.d = d;
    s.a = a;
    s.b3d = 0;
    if (w) {
        s.w.x = w->x;
        s.w.y = w->y;
        s.w.z = w->z;
        s.w.w = w->w;
    } else {
        float t = sda2_m71d8;
        s.w.x = t;
        s.w.y = t;
        s.w.z = t;
    }
    if (k >= 1 && k <= 3) o->pickup_health += D_803c2e54[k + 0x2cdc];
    return PickupManager_SpawnPickup(o->pickup_manager, &s, f, w != 0);
}
