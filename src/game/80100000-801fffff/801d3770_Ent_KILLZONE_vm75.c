/* Ent_KILLZONE_vm75 @ 801d3770  EXACT GC/2.7 -O4,s (fixptr-s32) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 54 to 8026b844, which builds this class (vtable 80330ca8);
   the Xbox build names type 54 ET_KILLZONE.
   vm75: slot +0x12c of that vtable. alliance_group: Character +0x232; D_8038ca98 is the alliance table. */
#include "match/ctx.h"

typedef struct {
    char p0[0x232];
    u8 alliance_group;
} Character;
typedef struct {
    char p0[0x54];
    int alliance_group;
} Ent_KILLZONE;

extern u32 D_8038CA98[];
extern u8 fn_800669d8(Ent_KILLZONE *killzone);
extern void fn_801d3f70(Ent_KILLZONE *killzone, Character *target);
extern void fn_801d4034(Ent_KILLZONE *killzone, Character *target, u8 force);

void Ent_KILLZONE_vm75(Ent_KILLZONE *killzone, Character *character, u8 inside) {
    if (fn_800669d8(killzone) != 0 && ((1 << character->alliance_group) & D_8038CA98[(u8)killzone->alliance_group])) {
        if (inside != 0) {
            fn_801d3f70(killzone, character);
            return;
        }
        fn_801d4034(killzone, character, 0);
    }
}
