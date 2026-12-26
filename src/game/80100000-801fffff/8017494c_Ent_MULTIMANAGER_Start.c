/* Start__16Ent_MULTIMANAGERFv @ 8017494c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct UsePackage { u8 x0[0x20]; u32 count; u8 x24[0x34 - 0x24]; s32 triggered_count; s32 who; u8 x3c[4]; u8 *triggered; u8 x44[4]; s8 running; } UsePackage;
void Entity_remove_from_update_list(UsePackage *);
void Ent_MULTIMANAGER_clear_triggered(UsePackage *);
void Start__16Ent_MULTIMANAGERFv(UsePackage *p) {
    Ent_MULTIMANAGER_clear_triggered(p);
    p->running = 0;
    p->who = 0;
    Entity_remove_from_update_list(p);
}
