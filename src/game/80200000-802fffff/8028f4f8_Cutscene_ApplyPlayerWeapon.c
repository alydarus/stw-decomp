/* Cutscene_ApplyPlayerWeapon @ 8028f4f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Called by 8028f3f0 with the previous value of its word +4: 0x3c picks 80056358 for the player (World +8), anything
   else 80056090. */
#include "match/ctx.h"

typedef struct World {
    u8 p0[8];
    void *player;
} World;
extern World D_80358F58;
void Character_SetWeapon(void *, int);
void Character_HideWeapon(void *);

void Cutscene_ApplyPlayerWeapon(void *c, int mode) {
    if (mode == 0x3C) {
        Character_HideWeapon(D_80358F58.player);
        return;
    }
    Character_SetWeapon(D_80358F58.player, mode);
}
