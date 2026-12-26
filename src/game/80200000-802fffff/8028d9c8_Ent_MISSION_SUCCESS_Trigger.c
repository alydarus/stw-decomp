/* Ent_MISSION_SUCCESS_Trigger @ 8028d9c8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Game state D_8038d3c8: 800dc3bc, 800dc3d8 and 800dc40c set a pending end mode at +0x7c (1, 2, 5) only when none is set. */
/* Entity type 74 (vtable 80340028) Trigger: end mode 1 with its text +0x14 (set in 8028d9bc). */
#include "match/ctx.h"

typedef struct Entity_80340028 {
    u8 p0[0x14];
    const char *text;
} Entity_80340028;
extern char D_8038D3C8[];
void GameState_MissionSuccess(void *, const char *);

void Trigger__19Ent_MISSION_SUCCESSFP15EntityInterface(Entity_80340028 *e) {
    GameState_MissionSuccess(D_8038D3C8, e->text);
}
