/* Ent_TYPE_64_vm4 @ 8022a138  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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
void fn_800dc8c0(void *, int);
void fn_800dc984(void *, int);
void fn_80066724(Entity_8033A968 *, int);

void fn_8022a138(Entity_8033A968 *entity) {
    if (entity->initialEnabled) {
        fn_800dc984(&sda13_m70d8, entity->tableIndex);
    } else {
        fn_800dc8c0(&sda13_m70d8, entity->tableIndex);
    }
    entity->enabled = entity->initialEnabled;
    fn_80066724(entity, entity->enabled);
}
