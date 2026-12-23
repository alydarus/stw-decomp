/* Ent_TARGET_ACQUIRE_AREA_vm67 @ 801d04a8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 166 to 8026ffe8, which builds this class (vtable 80330458);
   8006901c holds "ET_TARGET_ACQUIRE_AREA" for the same number, and so does the Xbox build.
   vm67: slot +0x10c of that vtable.
   characters: the pointer list at +0x44 (801d0348 allocates it, 801d0650 reads the order at +0x53c of each entry). */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct {
    Character **items;
    u32 capacity;
    u32 count;
} CharacterList;
typedef struct {
    char p0[0x44];
    CharacterList characters;
} Ent_TARGET_ACQUIRE_AREA;

extern int fn_801e7c14(CharacterList *list, Character *character);
extern void fn_801d0604(Ent_TARGET_ACQUIRE_AREA *area, Character *character);

void Ent_TARGET_ACQUIRE_AREA_vm67(Ent_TARGET_ACQUIRE_AREA *area, Character *character) {
    fn_801e7c14(&area->characters, character);
    fn_801d0604(area, character);
}
