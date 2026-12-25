/* Ent_SWITCH_LEVEL_Trigger @ 8028dac0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Game state D_8038d3c8: 800dc3bc, 800dc3d8 and 800dc40c set a pending end mode at +0x7c (1, 2, 5) only when none is set. */
/* Entity type 86 (vtable 8033ff08) Trigger: end mode 5 with its value +0x14. */
#include "match/ctx.h"

typedef struct Entity_8033FF08 {
    u8 p0[0x14];
    const char *level;
} Entity_8033FF08;
extern char D_8038D3C8[];
void GameState_SwitchLevel(void *, const char *);

void Trigger__16Ent_SWITCH_LEVELFP15EntityInterface(Entity_8033FF08 *e) {
    GameState_SwitchLevel(D_8038D3C8, e->level);
}
