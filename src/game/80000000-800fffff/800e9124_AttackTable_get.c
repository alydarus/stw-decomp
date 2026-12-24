/* AttackTable_get @ 800e9124  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC character_generated.h and w6_types.h identify skeleton and battle_table. 800e9140 builds 0x98-byte entries and 8012a358 dereferences the returned pointer. GC 800e9130..800e9138 uses the table index unchecked. */
#include "match/ctx.h"

typedef struct {
    char p0[0x61c];
    int battle_table;
} Skeleton;

typedef struct {
    char p0[0x188];
    Skeleton *skeleton;
} Character;

typedef struct { char p0[0x98]; } Entry;
extern Entry D_803A314C[];

Entry *AttackTable_get(Character *character)
{
    return &D_803A314C[character->skeleton->battle_table];
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, skeleton, Shared_Character, anim.skeleton));
