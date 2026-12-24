/* 801729d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RefillSpawner_Think */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[0x70]; u8 x70; } K;
typedef struct { K *x0; } KP;
typedef struct { char p[0x4aa]; u16 x4aa; u16 x4ac; u16 x4ae; } G;
typedef struct { char p[0x1c]; u8 x1c; char p1d[3]; u32 x20; u32 x24; u32 x28; u32 x2c; char p30[0x44 - 0x30]; KP *x44; char p48[0x54 - 0x48]; u32 x54; u32 x58; u32 x5c; u8 x60; u8 x61; } O;
extern G D_80358f58;
extern char D_8038ca98[];
extern u8 Entity_is_enabled(O *);
extern u8 fn_80066434(O *);
extern void RefillSpawner_spawn_first(O *);
extern u8 AllianceGroups_HasLimit(void *, int);
extern u32 AllianceGroups_GetLimit(void *, int);
extern u32 AllianceGroups_GetCount(void *, int);
extern int MinU32_by_ref(u32 *, u32 *);
extern void RefillSpawner_spawn(O *, int);
static inline u8 room(O *o) {
    u8 r = 0;
    if (o->x24 == 0 || o->x58 < o->x24) r = 1;
    return r;
}
static inline u8 fits(u32 n, u8 k) {
    u8 g = 0;
    u32 m;
    if (!AllianceGroups_HasLimit(D_8038ca98, k) || (m = AllianceGroups_GetLimit(D_8038ca98, k), n + AllianceGroups_GetCount(D_8038ca98, k) <= m)) g = 1;
    return g;
}
void RefillSpawner_Think(O *o) {
    u32 n;
    if (!Entity_is_enabled(o)) return;
    if (!fn_80066434(o)) return;
    if (o->x60) {
        RefillSpawner_spawn_first(o);
        o->x60 = 0;
    }
    if (o->x1c == 0) return;
    n = o->x28;
    if (o->x54 <= o->x20 - n && room(o)) {
        if (fits(n, o->x44->x0->x70)) {
            if (D_80358f58.x4ae + o->x28 <= (u32)(D_80358f58.x4aa - D_80358f58.x4ac) && o->x61 == 0) {
                o->x61 = 1;
                o->x5c = 0;
            }
        }
    }
    if (o->x61 == 0) return;
    o->x5c++;
    if (o->x5c > o->x2c) {
        o->x5c = 0;
        {
            int t = MinU32_by_ref(&o->x28, &o->x20);
            RefillSpawner_spawn(o, t);
        }
        o->x61 = 0;
    }
}
