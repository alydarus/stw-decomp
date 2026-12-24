/* Cutscene_EndCurrent @ 8028f1e0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Lets go of the current cutscene D_804575a0 (the reverse of 8028f0ac, which stores it): 801efc14, clears it, undoes the
   world step of its +0x20 (8005b39c) and the player's (80043d1c on World +8, as in 8028f3f0); when 8028f268 says the
   cutscene had its byte +0x30 and word +0x2c set, 8028f3f0 runs. Then 800dfb2c and 800bdd98. */
#include "match/ctx.h"

typedef struct Cutscene {
    u8 p0[0x20];
    u32 vip_mode;
} Cutscene;
typedef struct CurrentCutscene {
    Cutscene *cutscene;
} CurrentCutscene;
typedef struct World {
    u8 p0[8];
    void *player;
} World;
extern void *sda13_m7504;
extern World D_80358F58;
extern char D_8038D9E0[];
void Character_Unfreeze(void *);
void ActiveCharacters_ClearVipMode(World *, u32);
void Display_Show(void *);
void SceneLighting_HideLetterbox(void *);
void AnimStream_stop_all(void);
u8 Cutscene_ChangesPlayerWeapon(CurrentCutscene *, Cutscene *);
void Cutscene_RestorePlayerWeapon(CurrentCutscene *);

void Cutscene_EndCurrent(CurrentCutscene *c, Cutscene *t) {
    AnimStream_stop_all();
    c->cutscene = NULL;
    ActiveCharacters_ClearVipMode(&D_80358F58, t->vip_mode);
    Character_Unfreeze(D_80358F58.player);
    if (Cutscene_ChangesPlayerWeapon(c, t) != 0) {
        Cutscene_RestorePlayerWeapon(c);
    }
    SceneLighting_HideLetterbox(D_8038D9E0);
    Display_Show(sda13_m7504);
}
