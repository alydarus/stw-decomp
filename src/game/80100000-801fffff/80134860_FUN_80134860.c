/* FUN_80134860 @ 80134860  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80134924 uses the message ring at manager +8 (CombatManager in w6_types.h).
 * GC 8013622c tests +0x58 before turning the owner (+0x24) toward the target
 * via 8001fdd8. The meaning of the first manager byte is unknown. */
#include "match/ctx.h"

typedef struct {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
} Bits;

typedef struct {
    char pad[0x23a];
    Bits flags23a;
} Character;

typedef struct {
    char pad[0x24];
    Character *owner;
    const u8 *manager;
    char pad2c[0x58 - 0x2c];
    u8 face;
} Steering;

void fn_80134860(Steering *steering) {
    if (*steering->manager) {
        steering->face = 1;
        steering->owner->flags23a.b20 = 0;
    }
}
