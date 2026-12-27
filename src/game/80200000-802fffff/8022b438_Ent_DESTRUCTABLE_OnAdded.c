/* 8022b438 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_DESTRUCTABLE_OnAdded */
#include "match/ent_destructable.h"
#include "include/shared/limits.h"
typedef struct World { char p[0x1f8]; char sparks[1]; } World;
typedef struct EntityManager { char p[ENTITY_MANAGER_AT(0x3ed4)]; int count; } EntityManager;    /* count: as in OnRemoved 8022b500 */
extern World *sda_m69c0;
extern char D_8035b330[];
extern u8 Ent_DESTRUCTABLE_IsPowderKeg(Ent_DESTRUCTABLE *);
extern int WorldSparks_Start(char *, V3 *, int, int, void *, V3 *);
extern void FxHandle_play(struct FxHandle *, V4 *);
static inline void set(V3 *p, float a, float b, float c) { p->x = a; p->y = b; p->z = c; }
void OnAdded__16Ent_DESTRUCTABLEFv(Ent_DESTRUCTABLE *o) {
    V3 p;
    struct { V3 v; float w; } z4;
    if (Ent_DESTRUCTABLE_IsPowderKeg(o)) {
        if (o->break_delay > 1.0f) {
            float c = 0.0f;
            float z = o->pos.z + c;
            set(&p, o->pos.x + c, o->pos.y + o->setup.height, z);
            set(&z4.v, c, c, c);
            o->sparks = WorldSparks_Start(sda_m69c0->sparks, &p, 0xc, -1, 0, &z4.v);
            if (o->fuse_sound != 0) FxHandle_play(o->fuse_sound, &o->pos);
        }
    }
    ((EntityManager *)D_8035b330)->count++;
}
