/* FUN_80134e9c @ 80134e9c  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8013622c follows the entity at +0x5c via slot 0x98, subtracts frame time
 * from +0x80 and restores owner flag 0x20 at +0x352 on expiry. */
#include "match/ctx.h"

typedef struct {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
} Bits;

typedef struct {
    char pad[0x352];
    Bits flags352;
} Character;

typedef struct {
    char pad[0x24];
    Character *owner;
    char pad28[0x5c - 0x28];
    void *target;
    char pad60[0x80 - 0x60];
    f32 time;
} Steering;

void fn_80134e9c(Steering *steering, void *target, f32 time) {
    steering->owner->flags352.b20 = 0;
    if (steering->target != target) {
        steering->target = target;
    }
    steering->time = time;
}
