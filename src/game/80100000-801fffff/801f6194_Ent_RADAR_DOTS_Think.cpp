/* Ent_RADAR_DOTS_Think @ 801f6194  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair); polished by alydarus (AI-generated: Claude Opus 5.6)
 * Xbox pair 0x131440: when the byte +0x40 is set, walk the count handles at +0x28 (u8 index: the DOL masks it at
 * 801f61c8/801f629c, Xbox keeps it in a byte at [esp+0x13]); for each entity that fn_8006a218
 * finds and Entity_is_enabled_with_parents (all_flag) accepts, compare its slot 61 value (+0xfc, VO::s61 from include/match/N1/vt.h;
 * Xbox +0xf4) with the word kept at +0x30: when it is lower, call Radar_StartPulse on the r13-0x7504 object's +0x1f8 member
 * (Xbox 0x192020 on [0x335c74]+0x210), store the new value and set the timer at +0x38 to the clock (D_80360434.x0,
 * as published sources declare it) plus 3; otherwise, when that timer is set and has passed, call Radar_StopPulse
 * (Xbox 0x192090) and clear it.
 * Slot 61 returns a word, not a pointer: the default body 8002e520 returns 0 and the DOL compares the result unsigned
 * with the stored word (cmplw at 801f6204, Xbox jae at 0x13149c), hence the conversion of VO's char * return.
 * Entity_is_enabled_with_parents is all_flag (the catalogue name is shared with 801466ec). Literals checked in the DOL: r2-0x46d8 = 3.0f,
 * r2-0x46e8 = 0.0f.
 * Grey area: the stored word is reached through a reference formed before the second slot-61 call: the DOL loads
 * +0x30 at 801f6220, before the bctrl at 801f6230 (a plain assignment loads it after the call). */
/* Names: the clock as in 801ede30. */
/* Review (GPT-6.2 Astra): 800c8edc/8f38 traverse 26 records with stride 0x68, testing the key at +0x10 and writing +8. 80066588 reads entity+0x12. */
//CPP
#include "match/ctx.h"
#include "match/N1/vt.h"

struct EntityManager;
struct Entity : VO { char p4[0x12 - 4]; u8 x12; };
struct T0 { f32 now; f32 step; f32 x8; };
struct ScoreEntry { char p0[8]; f32 x8; char pc[4]; VO *x10; char p14[0x68 - 0x14]; };
struct Score { ScoreEntry entries[26]; };
struct Hud { char p0[0x1f8]; Score score; };

struct T801f6194 {
    char p0[0x21];
    u8 count;
    char p22[0x28 - 0x22];
    u32 *ids;
    char p2c[4];
    u32 *values;
    char p34[4];
    f32 *timers;
    char p3c[4];
    u8 pulse_when_hit;
};

extern EntityManager D_8035b330;
extern T0 D_80360434;
extern Hud *sda_m7504;
extern "C" Entity *EntityManager_get_entity_mapped(EntityManager *, u32);
extern "C" u8 Entity_is_enabled_with_parents(Entity *e);
extern "C" void Radar_StartPulse(Score *p, VO *e);
extern "C" void Radar_StopPulse(Score *p, VO *e);

extern "C" void Think__14Ent_RADAR_DOTSFv(T801f6194 *t) {
    if (t->pulse_when_hit) {
        for (u8 i = 0; i < t->count; i++) {
            Entity *e = EntityManager_get_entity_mapped(&D_8035b330, t->ids[i]);
            if (Entity_is_enabled_with_parents(e)) {
                if ((u32)e->s61() < t->values[i]) {
                    Radar_StartPulse(&sda_m7504->score, e);
                    u32 &value = t->values[i];
                    value = (u32)e->s61();
                    t->timers[i] = 3.0f + D_80360434.now;
                } else if (t->timers[i] != 0.0f && t->timers[i] < D_80360434.now) {
                    Radar_StopPulse(&sda_m7504->score, e);
                    t->timers[i] = 0.0f;
                }
            }
        }
    }
}
