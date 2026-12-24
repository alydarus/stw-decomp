/* Ent_TIMER_init @ 80176544  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct Ent34Setup { f32 minSeconds; f32 maxSeconds; s32 once; } Ent34Setup;
typedef struct Ent34 { EntBase base; u8 x14[0x20 - 0x14]; f32 minSeconds; f32 maxSeconds; s32 once; } Ent34;
void Ent_TIMER_init(Ent34 *e, const Ent34Setup *s) {
    e->minSeconds = s->minSeconds;
    e->maxSeconds = s->maxSeconds;
    e->once = s->once;
}
