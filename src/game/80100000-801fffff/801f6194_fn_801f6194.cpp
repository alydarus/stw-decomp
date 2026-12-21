/* fn_801f6194 @ 801f6194  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801f5d7c labels +0x28, +0x30 and +0x38 as radar dot targets, HP counters and pulse timers
 * (8030366c, 8030367e, 80303694). 800c6618 adds targets to the radar at Hud +0x1f8.
 * The constructor stores the flag that gates HP and timer allocation at +0x40.
 * Xbox pair 0x131440: when the byte +0x40 is set, walk the count handles at +0x28 (u8 index: the DOL masks it at
 * 801f61c8/801f629c, Xbox keeps it in a byte at [esp+0x13]); for each entity that EntityManager_get_entity_mapped
 * finds and fn_80066434 (all_flag) accepts, compare its slot 61 value (+0xfc, VO::s61 from include/match/N1/vt.h;
 * Xbox +0xf4) with the word kept at +0x30: when it is lower, call neg_or_set on the r13-0x7504 object's +0x1f8 member
 * (Xbox 0x192020 on [0x335c74]+0x210), store the new value and set the timer at +0x38 to the clock (D_80360434.x0,
 * as published sources declare it) plus 3; otherwise, when that timer is set and has passed, call negate_if_neg
 * (Xbox 0x192090) and clear it.
 * Slot 61 returns a word, not a pointer: the default body 8002e520 returns 0 and the DOL compares the result unsigned
 * with the stored word (cmplw at 801f6204, Xbox jae at 0x13149c), hence the conversion of VO's char * return.
 * fn_80066434 is all_flag (the catalogue name is shared with 801466ec). Literals checked in the DOL: r2-0x46d8 = 3.0f,
 * r2-0x46e8 = 0.0f.
 * Grey area: the stored word is reached through a reference formed before the second slot-61 call: the DOL loads
 * +0x30 at 801f6220, before the bctrl at 801f6230 (a plain assignment loads it after the call). */
/* Review (GPT-6.2 Astra): 800c8edc/8f38 traverse 26 records with stride 0x68, testing the key at +0x10 and writing +8. 80066588 reads entity+0x12. */
//CPP
#include "match/ctx.h"
#include "match/N1/vt.h"

struct EntityManager;
struct Entity : VO { char p4[0x12 - 4]; u8 x12; };
struct T0 { f32 x0; f32 x4; f32 x8; };
struct RadarEntry { char p0[8]; f32 x8; char pc[4]; VO *x10; char p14[0x68 - 0x14]; };
struct Radar { RadarEntry entries[26]; };
struct Hud { char p0[0x1f8]; Radar radar; };

struct T801f6194 {
    char p0[0x21];
    u8 count;
    char p22[0x28 - 0x22];
    u32 *targets;
    char p2c[4];
    u32 *hpCounters;
    char p34[4];
    f32 *pulseTimers;
    char p3c[4];
    u8 pulse;
};

extern EntityManager D_8035b330;
extern T0 D_80360434;
extern Hud *sda_m7504;
extern "C" Entity *EntityManager_get_entity_mapped(EntityManager *, u32);
extern "C" u8 fn_80066434(Entity *e);
extern "C" void neg_or_set(Radar *p, VO *e);
extern "C" void negate_if_neg(Radar *p, VO *e);

extern "C" void fn_801f6194(T801f6194 *t) {
    if (t->pulse) {
        for (u8 i = 0; i < t->count; i++) {
            Entity *e = EntityManager_get_entity_mapped(&D_8035b330, t->targets[i]);
            if (fn_80066434(e)) {
                if ((u32)e->s61() < t->hpCounters[i]) {
                    neg_or_set(&sda_m7504->radar, e);
                    u32 &value = t->hpCounters[i];
                    value = (u32)e->s61();
                    t->pulseTimers[i] = 3.0f + D_80360434.x0;
                } else if (t->pulseTimers[i] != 0.0f && t->pulseTimers[i] < D_80360434.x0) {
                    negate_if_neg(&sda_m7504->radar, e);
                    t->pulseTimers[i] = 0.0f;
                }
            }
        }
    }
}
