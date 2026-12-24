/* HydraHeadEntity_on_head_destroyed @ 8014e810  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary. HydraHeads_Get() returns the object that HydraHeads_KillAll (0x8014ac68) walks; sda_m7708 is r13-0x7708. */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"

/* bits named after their mask */
struct O_8014e810 { char p0[0x20]; Character *host; };
struct PlayerProgress { char p0[0xd0]; char score[0x214]; };
struct K_8014e810 { char p0[0xc2]; u8 accelerate_hydra_fight; };
struct L_8014e810 { char p0[0x753]; Bits8 x753; };

extern "C" void *sda_m7708;
extern K_8014e810 D_803a64dc;
extern L_8014e810 D_80448bc0;
extern "C" void Score_AddXp(char *, int, int, int, int, int, int);
extern "C" int Character_ApplyDamage(Character *, int, Character *, int);
extern "C" void *HydraHeads_Get();
extern "C" void HydraHeads_KillAll(void *);

extern "C" void HydraHeadEntity_on_head_destroyed(O_8014e810 *o, u8 on, int k) {
    u8 fail;

    if (on) {
        k = o->host->health.hp;
        Score_AddXp(static_cast<Character *>(sda_m7708)->progress->score, 0, 0xc8, 0x31, 0, 0, -1);
    } else {
        Score_AddXp(static_cast<Character *>(sda_m7708)->progress->score, 0, 0xc8, 0x30, 0, 0, -1);
        D_80448bc0.x753.b3 = 1;
        if (D_803a64dc.accelerate_hydra_fight != 0) {
            k = 0x6e;
        }
        if (k >= o->host->health.hp) {
            k = 0;
        }
    }
    o->host->health.mode = 0;
    fail = Character_ApplyDamage(o->host, k, static_cast<Character *>(sda_m7708), 0) == 0;
    if (fail) {
        HydraHeads_KillAll(HydraHeads_Get());
    }
}
