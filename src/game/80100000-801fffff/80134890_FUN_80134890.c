/* FUN_80134890 @ 80134890  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8013622c follows the entity at +0x5c via slot 0x98, subtracts frame time
 * from +0x80 and restores owner flag 0x20 at +0x352 on expiry. GC 80134b18
 * stores the type 2 payload at +0x50. GC 80135100 passes it as the other
 * character to 80135e3c, which reads its state and uid. */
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
    char pad28[0x50 - 0x28];
    Character *other;
    char pad54[0x5c - 0x54];
    void *target;
    char pad60[0x80 - 0x60];
    f32 time;
} Steering;

void fn_80134890(Steering *steering) {
    steering->owner->flags352.b20 = 1;
    steering->time = 0.0f;
    steering->target = 0;
    steering->other = 0;
}
