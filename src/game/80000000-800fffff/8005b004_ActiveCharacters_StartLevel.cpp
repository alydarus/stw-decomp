/* ActiveCharacters_StartLevel @ 8005b004  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Sets +0x4b0 to 0.6, +0x4b4 to the square of 2 * (0.55 + the shared constant at 0x8047a900, 0.35) and +0x4ae to 0;
 * calls EntityManager_Load on the entity manager at 0x8035b330, copies the word at +0x8 of 0x80358f58 to 0x80478578,
 * calls ActiveCharacters_InitSorted on the object, then sets the byte at +0x4 of 0x80479030 to 1 and its word at +0x0 to 0.
 * Written from the binary (no twin with this shape); Xbox counterpart 0x0008f980. 0.35 is read from another
 * module's constant (the DOL adds it at run time), so it is an extern const here.
 * GC 8005b058..8005b060 copies the pointer at D_80358f58+8, the field in the shared S_80358f58 declaration.
 * GC 80067380..80067388 writes manager fields through its first parameter; 8005b054 passes the original object to the second call.
 * GC 8005b014 lfs f0, -0x7a00(r2) references D_8047a900; the referenced float is 0.35.
 * GC 8005b010 lis r4, -0x7fca references D_8035b330.
 * GC 8005b060 stw r0, -0x7708(r13) references D_80478578; the word supplies the copied pointer.
 * GC 8005b050 lis r4, -0x7fca references D_80358f58; the code copies the pointer at +8.
 * GC 8005b070 addi r3, r13, -0x6c50 references D_80479030.
 * GC 8005b04c calls EntityManager_Load at 80067368.
 * GC 8005b064 calls ActiveCharacters_InitSorted at 8005c61c.
 */
/* Field names: active (8005bf10 / 8005c168). */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/s_80358f58.h"

extern "C" {

typedef struct {
    char p0[POOL_AT(0x4ae)];
    s16 active;
    f32 large_size_limit;
    f32 max_dist2;
} O8005b004;

typedef struct {
    int x0;
    u8 x4;
} G8005b004;


extern char D_8035b330[];
extern S_80358f58 D_80358f58;
extern void *D_80478578;
extern G8005b004 D_80479030;
extern const f32 D_8047a900;
extern void EntityManager_Load(char *);
extern void ActiveCharacters_InitSorted(O8005b004 *);

static inline f32 sq(f32 x) {
    return x * x;
}

void ActiveCharacters_StartLevel(O8005b004 *o) {
    o->large_size_limit = 0.6f;
    o->max_dist2 = sq(2.0f * (0.55f + D_8047a900));
    o->active = 0;
    EntityManager_Load(D_8035b330);
    D_80478578 = D_80358f58.x8;
    ActiveCharacters_InitSorted(o);
    D_80479030.x4 = 1;
    D_80479030.x0 = 0;
}
}
