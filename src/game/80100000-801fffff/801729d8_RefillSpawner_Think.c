/* 801729d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RefillSpawner_Think */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[0x70]; u8 alliance_group; } K;    /* Ent_CHARACTER */
typedef struct { K *first; } KP;
typedef struct { char p[POOL_AT(0x4aa)]; u16 max_active; u16 min_free; u16 active_count; } G;
typedef struct { char p[0x1c]; u8 active; char p1d[3]; u32 max_alive; u32 total_limit; u32 batch; u32 delay_ticks; char p30[0x44 - 0x30]; KP *entities; char p48[0x54 - 0x48]; u32 alive_count; u32 spawned_total; u32 timer; u8 first; u8 refilling; } O;
extern G D_80358f58;
extern char D_8038ca98[];
extern u8 Entity_is_enabled(O *);
extern u8 Entity_is_enabled_with_parents(O *);
extern void RefillSpawner_spawn_first(O *);
extern u8 AllianceGroups_HasLimit(void *, int);
extern u32 AllianceGroups_GetLimit(void *, int);
extern u32 AllianceGroups_GetCount(void *, int);
extern int MinU32_by_ref(u32 *, u32 *);
extern void RefillSpawner_spawn(O *, int);
static inline u8 room(O *o) {
    u8 r = 0;
    if (o->total_limit == 0 || o->spawned_total < o->total_limit) r = 1;
    return r;
}
static inline u8 fits(u32 n, u8 k) {
    u8 g = 0;
    u32 m;
    if (!AllianceGroups_HasLimit(D_8038ca98, k) || (m = AllianceGroups_GetLimit(D_8038ca98, k), n + AllianceGroups_GetCount(D_8038ca98, k) <= m)) g = 1;
    return g;
}
void Think__13RefillSpawnerFv(O *o) {
    u32 n;
    if (!Entity_is_enabled(o)) return;
    if (!Entity_is_enabled_with_parents(o)) return;
    if (o->first) {
        RefillSpawner_spawn_first(o);
        o->first = 0;
    }
    if (o->active == 0) return;
    n = o->batch;
    if (o->alive_count <= o->max_alive - n && room(o)) {
        if (fits(n, o->entities->first->alliance_group)) {
            if (D_80358f58.active_count + o->batch <= (u32)(D_80358f58.max_active - D_80358f58.min_free) && o->refilling == 0) {
                o->refilling = 1;
                o->timer = 0;
            }
        }
    }
    if (o->refilling == 0) return;
    o->timer++;
    if (o->timer > o->delay_ticks) {
        o->timer = 0;
        {
            int t = MinU32_by_ref(&o->batch, &o->max_alive);
            RefillSpawner_spawn(o, t);
        }
        o->refilling = 0;
    }
}
