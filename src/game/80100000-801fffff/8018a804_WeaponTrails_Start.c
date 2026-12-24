/* WeaponTrails_Start @ 8018a804  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "include/shared/types.h"
/* the five trails and which of them are in use (names as in 8018a674, 8018a8d4) */
typedef struct WeaponTrail {
    char p0[0x508];
    int frames;                 /* 0x508 */
    Bits8 flags;                /* 0x50c */
    char p50d[0x518 - 0x50d];
    void *owner;                /* 0x518 */
} WeaponTrail;
typedef struct WeaponTrails {
    WeaponTrail *trail[5];
    u8 used[5];
} WeaponTrails;
void WeaponTrails_Start(WeaponTrails *trails, void *owner, u32 frames) {
    WeaponTrail *trail;
    s8 i;
    for (i = 0; i < 5; i++) {
        if (trails->used[i] == 0) continue;
        trail = trails->trail[i];
        if (trail->owner != owner) continue;
        if (trail->flags.b5 == 0) continue;
        trail->flags.b4 = 1;
        trail->flags.b3 = 1;
        trail->frames = frames;
    }
}
