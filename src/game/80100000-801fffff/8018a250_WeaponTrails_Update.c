/* WeaponTrails_Update @ 8018a250  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018a2b8 allocates five slots ("weapon_trail.cpp", 8032e410). 8018a674 claims a free slot, 8018a790 releases it. */
#include "match/ctx.h"

typedef struct WeaponTrail WeaponTrail;

typedef struct {
    WeaponTrail *slots[5];
    u8 used[5];
} WeaponTrails;

void WeaponTrail_Update(WeaponTrail *, u8);

void Update__12WeaponTrailsFUc(WeaponTrails *trails, u8 on) {
    s8 i;

    for (i = 0; i < 5; i++) {
        if (trails->used[i]) {
            WeaponTrail_Update(trails->slots[i], on);
        }
    }
}
