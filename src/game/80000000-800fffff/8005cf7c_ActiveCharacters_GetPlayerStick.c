/* ActiveCharacters_GetPlayerStick @ 8005cf7c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8005cf8c reads the entity array at Pool+8. Character+0xbc is progress (character_generated.h). GC 8005686c sets +0x2f0 and 8000f1ec reads Stick::x through the returned pointer. */
#include "match/ctx.h"

typedef struct Stick Stick;
typedef struct {
    char p0[0x2f0];
    Stick *stick;
} PlayerProgress;

typedef struct {
    char p0[0xbc];
    PlayerProgress *progress;
} Character;

typedef struct {
    char p0[8];
    Character *ents;
} Pool;

Stick *ActiveCharacters_GetPlayerStick(Pool *pool) {
    return pool->ents->progress->stick;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, progress, Shared_Character, progress));
