/* FUN_800667dc @ 800667dc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * the loader 80067ad0 sets this bit and the enabled bit from the same word of the entity's record, and 8006a174 later copies it back over the
 * enabled bit of every entity; nothing in Entity_set_enabled (80066724) changes it. */
#include "match/ctx.h"

typedef struct Entity {
    char p0[0x12];
    u8 enabled : 1;
    u8 start_enabled : 1;
} Entity;

s32 fn_800667dc(const Entity *e) {
    return e->start_enabled;
}
