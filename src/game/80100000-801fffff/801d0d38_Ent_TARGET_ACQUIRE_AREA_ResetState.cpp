/* Ent_TARGET_ACQUIRE_AREA_ResetState @ 801d0d38  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x803304ec. */
/* reset: match/ent_classes.h. */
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
    List characters;
    char p50[8];
    u8 reset;
    Table targets, pursue_targets;
    char p84[0xc];
    u8 triggered;
};

extern "C" void ResetState__23Ent_TARGET_ACQUIRE_AREAFv(Object *o) {
    o->triggered = 0;
    o->targets.Clear();
    o->pursue_targets.Clear();
    o->reset = 1;
    o->characters.Clear();
}
