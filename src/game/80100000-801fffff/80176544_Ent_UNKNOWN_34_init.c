/* Ent_UNKNOWN_34_init @ 80176544  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801766c4 scales a random interval by 50 frames per second. GC 801765f0 decrements +0x2c,
 * triggers at zero and removes the entity instead of reloading when +0x28 is 1. GC 80176594 identifies the entity. */
#include "match/ctx.h"

typedef struct {
    char pad[0x20];
    f32 minSeconds, maxSeconds;
    int oneShot;
    u32 framesLeft;
} Entity_8032CF1C;

typedef struct {
    f32 minSeconds, maxSeconds;
    int oneShot;
} S80176544;

void fn_80176544(Entity_8032CF1C *entity, const S80176544 *params) {
    entity->minSeconds = params->minSeconds;
    entity->maxSeconds = params->maxSeconds;
    entity->oneShot = params->oneShot;
}
