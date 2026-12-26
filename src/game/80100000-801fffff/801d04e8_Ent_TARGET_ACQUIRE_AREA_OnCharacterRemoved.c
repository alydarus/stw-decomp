/* Ent_TARGET_ACQUIRE_AREA_OnCharacterRemoved @ 801d04e8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 166 to 8026ffe8, which builds this class (vtable 80330458);
   8006901c holds "ET_TARGET_ACQUIRE_AREA" for the same number, and so does the Xbox build.
   vm68: slot +0x110 of that vtable.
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

extern int CharacterList_Remove(CharacterList *list, Character *character);
extern void Ent_TARGET_ACQUIRE_AREA_remove_target(Ent_TARGET_ACQUIRE_AREA *area, Character *character);

void OnCharacterRemoved__23Ent_TARGET_ACQUIRE_AREAFi(Ent_TARGET_ACQUIRE_AREA *area, Character *character) {
    CharacterList_Remove(&area->characters, character);
    Ent_TARGET_ACQUIRE_AREA_remove_target(area, character);
}
