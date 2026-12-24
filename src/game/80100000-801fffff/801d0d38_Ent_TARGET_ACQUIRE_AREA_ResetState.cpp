/* Ent_TARGET_ACQUIRE_AREA_ResetState @ 801d0d38  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x803304ec. */
#include "match/ctx.h"

extern int D_80477f50;
struct Table {
    int *values; u32 value_count;
    int *ids; u32 id_count;
    int used;
    void Clear() {
        used = 0;
        for (u32 i = 0; i < value_count; i++) values[i] = 0;
        for (u32 i = 0; i < id_count; i++) ids[i] = D_80477f50;
    }
};
struct List {
    int *values; u32 value_count;
    int used;
    void Clear() {
        used = 0;
        for (u32 i = 0; i < value_count; i++) values[i] = 0;
    }
};
struct Object {
    char p0[0x44];
    List x44;
    char p50[8];
    u8 x58;
    Table x5c, x70;
    char p84[0xc];
    u8 x90;
};

extern "C" void Ent_TARGET_ACQUIRE_AREA_ResetState(Object *o) {
    o->x90 = 0;
    o->x5c.Clear();
    o->x70.Clear();
    o->x58 = 1;
    o->x44.Clear();
}
