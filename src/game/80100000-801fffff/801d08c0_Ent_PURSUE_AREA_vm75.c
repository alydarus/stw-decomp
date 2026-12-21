/* Ent_PURSUE_AREA_vm75 @ 801d08c0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   801d08c0 adds and removes characters in the +0x70 map from ET_PURSUE_AREA, distinct from +0x5c in 801d0594.
   Class: the loader switch of 80067ad0 sends entity type 167 to 8027007c, which builds this class (vtable 80330320);
   8006901c holds "ET_PURSUE_AREA" for the same number, and so does the Xbox build.
   vm75: slot +0x12c of that vtable. target_acquire_area: 8006901c links it (801d0884).
   It works on the character list (+0x44) and on the map at +0x70 of that area. 0x1b: the type of the ET_ACT_GUARD order. */
#include "match/ctx.h"

typedef struct Order {
    char p0[0x18];
    int type;
} Order;
typedef struct Character {
    char p0[0x232];
    u8 alliance_group;
    char p233[0x53c - 0x233];
    Order *order;
} Character;
typedef struct CharacterList {
    Character **items;
    u32 capacity;
    u32 count;
} CharacterList;
typedef struct TargetMap {
    Character **keys;
    u32 capacity;
    u32 *refs;
    u32 ref_capacity;
    u32 count;
} TargetMap;
typedef struct Ent_TARGET_ACQUIRE_AREA {
    char p0[0x44];
    CharacterList characters;
    char p50[0x70 - 0x50];
    TargetMap pursue_targets;
} Ent_TARGET_ACQUIRE_AREA;
typedef struct Ent_PURSUE_AREA {
    char p0[0x38];
    int alliance_group;
    char p3c[0x48 - 0x3c];
    Ent_TARGET_ACQUIRE_AREA *target_acquire_area;
} Ent_PURSUE_AREA;

extern u32 D_8038ca98[];
extern int fn_801e79a8(TargetMap *map, Character *character);
extern int fn_801e7a20(TargetMap *map, Character *character);
extern void fn_801d8b34(Order *order, Character *character, int);

static inline u32 includes_group(int row, int group) {
    return (1 << (u8)group) & D_8038ca98[(u8)row];
}

static inline void update(Ent_PURSUE_AREA *area, Character *character, u8 inside, u32 first) {
    u32 i;
    Ent_TARGET_ACQUIRE_AREA *acquire;
    if (includes_group(character->alliance_group, area->alliance_group)) {
        if (inside) {
            fn_801e79a8(&area->target_acquire_area->pursue_targets, character);
        } else {
            acquire = area->target_acquire_area;
            if ((u8)fn_801e7a20(&acquire->pursue_targets, character)) {
                for (i = first; i < acquire->characters.count; i++) {
                    Order *order = acquire->characters.items[i]->order;
                    if (order->type == 0x1b) fn_801d8b34(order, character, 0);
                }
            }
        }
    }
}

void Ent_PURSUE_AREA_vm75(Ent_PURSUE_AREA *area, Character *character, u8 inside) {
    update(area, character, inside, 0);
}
