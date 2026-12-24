/* Ent_CAMERA_SHAKE_init @ 801711ac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* entity type 75: two values handed to 801472f0 when it fires (801711b8) */
typedef struct Ent75 { u8 x0[0x14]; f32 seconds; f32 strength; } Ent75;
void Ent_CAMERA_SHAKE_init(Ent75 *e, f32 a, f32 b) {
    e->seconds = a;
    e->strength = b;
}
