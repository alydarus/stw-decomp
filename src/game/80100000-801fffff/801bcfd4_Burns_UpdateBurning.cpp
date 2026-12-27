/* Burns_UpdateBurning @ 801bcfd4  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.2 Sol draft, rewritten by Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6)
   Names are offsets. Evidence for the others:
   - the stats object behind C+0x310: +0x77 mask 0x30 is BS_EXPLOSIVE in include/include/battle_stats_bits.h;
   - the only virtual call loads the vtable into r12 and calls the word at +0xb8 (DOL 801bd178..801bd184); the Xbox
     pair (0xa40b0) compares its result with zero and the DOL tests it with clrlwi. That slot is IsPlayer (u8, base body
     8002e4b8 returns 0, Xbox xor al; the Character vtable 0x803164dc overrides it with 8001bd58, which returns the
     word at +0xc4 == 0 as 0/1) of the shared entity interface in include/include/entity_iface_803145bc.h, so C
     derives from EntityInterface instead of declaring its own slot list. */
/* E is the Burn and T the Burns of 801bda40 / 801bde3c (170 entries, then count). */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "include/gc_types.h"
#include "include/entity_iface_803145bc.h"

struct Character;
struct T_801bcfd4_4;

/* MSB-first byte flags (bit 0 = 0x80) */

/* E+0x1a: the high nibble is a counter. */
struct Bits1a { u8 count : 4, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };

/* C+0x24c, 0xa8 bytes; callees 8001f000, 800217fc, 80021794 take its address */

/* E+0x20, read by 8018072c at +0, +4, +8, +0xc */
#include "include/sound.h"

/* 0x30-byte entries copied by 801bd728 */
struct E {
    Character *a;
    T_801bcfd4_4 *b;
    float start, end, lit;
    int sound;
    unsigned short screamIn;
    Bits1a flags;
    int over;
    FxHandle flame;
};

/* 170 entries fill 0x1fe0; 801bd728 reads the signed count at +0x1fe0 */
struct T {
    E x0[MAX_CHARACTERS];
    BurnCount count;
    int silent;
};

/* sda -0x69c0 points at an object whose +0x134 is passed to 80275374, which reads +0, +4, +8, +9, +0x10 */
struct S_134 {
    int x0, x4;
    unsigned char x8, x9;
    char xa[6];
    void **x10;
};

struct S_m69c0 {
    char x0[0x134];
    S_134 fires;
};

struct T0 { float x0; float x4; float x8; };
extern "C" {
extern T0 D_80360434;  /* Same time fields as MinotaurSpecial_StartChargeNearVictim. */
extern S_m69c0 *sda_m69c0;
void Burns_StopBurningEffects(T *, E *);
void Burns_RemoveAt(T *, int *);
int CharacterFires_Start(S_134 *, int, float, Character *, void *);
void Activities_StartDodge(ActivityData *, int, void *, int, int);
void Activities_StartExplosiveDeath(ActivityData *, void *, int, int);
void Activities_StartBurningRun(ActivityData *, void *);
void Character_TakeBurnDamage(Character *, short, T_801bcfd4_4 *, unsigned char);
void FxHandle_update(FxHandle *, const Vec4 *);
}

extern "C" unsigned char Burns_UpdateBurning(T *t, E *e, int idx)
{
    if (e->end < D_80360434.x0 || !e->a->flags239.b6) {
        Burns_StopBurningEffects(t, e);
        Burns_RemoveAt(t, &idx);
        return 0;
    }

    if (e->sound == -1) {
        unsigned char buf[8];
        buf[0] = 0;
        buf[1] = 0;
        buf[2] = 0;
        buf[3] = 0;
        buf[4] = 0;
        buf[5] = 0;
        buf[6] = 0;
        buf[7] = 0;
        e->sound = CharacterFires_Start(&sda_m69c0->fires, 0, -1.0f, e->a, buf);
        if (e->sound == -1) {
            if (e->start < D_80360434.x0 - 0.5f) {
                Burns_StopBurningEffects(t, e);
                Burns_RemoveAt(t, &idx);
                return 0;
            }
            return 1;
        }
        --t->silent;
    }

    Character *a;
    if (e->flags.b5 && !(a = e->a)->flags233.b1) {
        if (e->flags.b4 && a->health.stats->flags7a.b2
            && !a->state30c.b0 && !a->flags234.b0 && !a->state30c.b2) {
            a->activity.data.flags.half.f1 = 1;
            a->activity.data.flags.half.f4 = 1;
            a->activity.data.flags.half.f11 = 1;
            Activities_StartDodge(&e->a->activity.data, 2, 0, 0, 1);
        } else {
            if (!((EntityInterface *)a)->IsPlayer()) {
                a = e->a;
                const bool skip = a->flags5d0.b3 || a->health.mode == 2 || a->health.mode == 3;
                if (!skip && !a->health.stats->flags7a.b2 && !a->state30c.b0 && !a->flags234.b0) {
                    if ((WHOLE_BYTE(a->health.stats->flags77) >> 4 & 0x3)) {
                        if (a->activity.data.id != 0xbf) {
                            a->activity.data.flags.half.f1 = 1;
                            a->activity.data.flags.half.f4 = 1;
                            a->activity.data.flags.half.f11 = 1;
                            Activities_StartExplosiveDeath(&e->a->activity.data, 0, 0, 0);
                        }
                    } else if (e->flags.b4 && a->activity.data.id != 0xbe) {
                        a->activity.data.flags.half.f1 = 1;
                        a->activity.data.flags.half.f4 = 1;
                        a->activity.data.flags.half.f11 = 1;
                        Activities_StartBurningRun(&e->a->activity.data, 0);
                    }
                }
            }

            if (e->flags.b4 && e->lit <= D_80360434.x0) {
                e->lit = D_80360434.x0 + 0.33333f;
                short v18 = e->screamIn;
                bool call = true;
                if (e->screamIn > 6.99993f) {
                    e->screamIn = 6;
                } else if (e->flags.count) {
                    e->end += 0.33333f;
                    --e->flags.count;
                    call = false;
                }
                if (call) {
                    Character_TakeBurnDamage(e->a, v18, e->b, 1);
                }
            }
        }
    }

    if (e->flame.def) {
        FxHandle_update(&e->flame, &(*(Vec4 *)&e->a->pos));
    }
    return 1;
}
