/* Ent_COLLISION_ApplyEnabled @ 8022a284  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8026c08c passes an index and a boolean to 8022a128. 8022a138 restores +14 to +15,
   which 8022a284 passes to Entity_set_enabled (80066724). 800dc8c0/800dc984 index
   their table with +18 and clear/set the corresponding entries. */
#include "match/ctx.h"

typedef struct Entity_8033A968 {
    char base[0x14];
    u8 initialEnabled;
    u8 enabled;
    s32 tableIndex;
} Entity_8033A968;

extern char sda13_m70d8;
void CollisionGroups_Disable(void *, int);
void CollisionGroups_Enable(void *, int);
void Entity_set_enabled(Entity_8033A968 *, int);

void Ent_COLLISION_ApplyEnabled(Entity_8033A968 *entity) {
    if (entity->enabled) {
        CollisionGroups_Enable(&sda13_m70d8, entity->tableIndex);
    } else {
        CollisionGroups_Disable(&sda13_m70d8, entity->tableIndex);
    }
    Entity_set_enabled(entity, entity->enabled);
}
