/* Ent_TARGET_ACQUIRE_AREA_resolve @ 801d0348  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_TARGET_ACQUIRE_AREA_resolve; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   8006901c calls this on the entities of type 166 and names them ET_TARGET_ACQUIRE_AREA (case 0xa6). 8006a218 looks an
   entity up by its id. 80049c1c(list, capacity, 0) allocates the list and stores its capacity. The class keeps it at +0x44;
   801d06c4 walks it with the index, visited count and reset flag. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct {
    Character **items;
    u32 capacity;
    int count;
    int index;
    int visited;
    u8 reset;
} CharacterList;
typedef struct {
    char p0[0x24];
    int capacity;
} FormationArea;
typedef struct {
    char p0[0x44];
    CharacterList characters;
    char p5c[0x88 - 0x5c];
    int formation_area_id;
    FormationArea *formation_area;
} Ent_TARGET_ACQUIRE_AREA;

extern char D_8035B330[];
extern void PtrArray_Alloc_character_b(CharacterList *list, int capacity, const char *);
extern FormationArea *EntityManager_get_entity_mapped(void *manager, int id);

static inline void clear(Ent_TARGET_ACQUIRE_AREA *area, int zero) {
    u32 i;
    area->characters.reset = 1;
    area->characters.count = zero;
    for (i = zero; i < area->characters.capacity; i++) area->characters.items[i] = (Character *)zero;
}

void Ent_TARGET_ACQUIRE_AREA_resolve(Ent_TARGET_ACQUIRE_AREA *area) {
    FormationArea *formation = EntityManager_get_entity_mapped(D_8035B330, area->formation_area_id);
    area->formation_area = formation;
    PtrArray_Alloc_character_b(&area->characters, formation->capacity, 0);
    clear(area, 0);
}
