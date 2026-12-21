/* FUN_801a5b70 @ 801a5b70  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Constructor of the particle emitter (0xec bytes, 0x801a4b94). +0x28 is what 0x80199c64 takes: strength, square of the far distance,
   square of the near distance. The slots, their number at +0x24 and the spawn points at +0xe0 are used by 0x801a5d50. */
#include "match/ctx.h"
typedef struct Slot { u16 time, end; } Slot;
typedef struct Emitter {
    s32 x0;
    char p4[0x20];
    s16 slots;
    char p26[2];
    f32 strength, far_sq, near_sq;
    char p34[0x52 - 0x34];
    Slot slot[16];
    char p92[0xE0 - 0x92];
    void *shape;
} Emitter;
extern void fn_801a7d30(void);
extern void fn_801a7cf4(void);
extern void fn_802c3060(void *, void *, void *, u32, u32);

Emitter *fn_801a5b70(Emitter *e) {
    e->near_sq = 0.0f;
    e->far_sq = 0.0f;
    e->strength = 1.0f;
    fn_802c3060(e->slot, fn_801a7d30, fn_801a7cf4, sizeof(Slot), 16);
    e->shape = 0;
    e->slots = 0;
    e->x0 = 0;
    return e;
}
