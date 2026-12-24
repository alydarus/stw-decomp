/* Burns_UpdateBurning @ 801bcfd4  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.2 Sol draft, rewritten by Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6)
   Names are offsets. Evidence for the others:
   - the stats object behind C+0x310: +0x77 mask 0x30 is BS_EXPLOSIVE in include/include/battle_stats_bits.h;
   - the only virtual call loads the vtable into r12 and calls the word at +0xb8 (DOL 801bd178..801bd184); the Xbox
     pair (0xa40b0) compares its result with zero and the DOL tests it with clrlwi. That slot is vf0b8 (u8, base body
     8002e4b8 returns 0, Xbox xor al; the Character vtable 0x803164dc overrides it with 8001bd58, which returns the
     word at +0xc4 == 0 as 0/1) of the shared entity interface in include/include/entity_iface_803145bc.h, so C
     derives from Class_v80316cf0 instead of declaring its own slot list. */
/* E is the Burn and T the Burns of 801bda40 / 801bde3c (170 entries, then count). */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/entity_iface_803145bc.h"

struct C;
struct T_801bcfd4_4;

/* MSB-first byte flags (bit 0 = 0x80) */
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };

/* E+0x1a: the high nibble is a counter. */
struct Bits1a { u8 count : 4, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };

struct S_310 {
    char x0[0x77];
    unsigned char : 2;
    unsigned char explosive : 2;   /* BS_EXPLOSIVE = +0x77 mask 0x30 */
    unsigned char : 4;
    char x78[2];
    Bits x7a;
};

/* C+0x24c, 0xa8 bytes; callees 8001f000, 800217fc, 80021794 take its address */
struct S_24c {
    unsigned char : 1;
    unsigned char b1 : 1;
    unsigned char : 2;
    unsigned char b4 : 1;
    unsigned char : 3;
    unsigned char : 3;
    unsigned char b11 : 1;
    unsigned char : 4;
    char x2[6];
    int x8;
    char xc[0xa8 - 0xc];
};

struct C : Class_v80316cf0 {
    Vec4 pos;
    char x24[0x233 - 0x24];
    Bits flags233, flags234;
    char x235[4];
    unsigned char : 6;
    unsigned char x239b6 : 1;
    unsigned char : 1;
    char x23a[0x24c - 0x23a];
    S_24c activity;
    char x2f4[0x30c - 0x2f4];
    Bits state30c;
    char x30d[3];
    S_310 *stats;
    char x314[0x34c - 0x314];
    int battle_mode;
    char x350[0x5d0 - 0x350];
    Bits flags5d0;
};

/* E+0x20, read by 8018072c at +0, +4, +8, +0xc */
struct H {
    unsigned x0;
    void *x4;
    char x8[8];
};

/* 0x30-byte entries copied by 801bd728 */
struct E {
    C *a;
    T_801bcfd4_4 *b;
    float start, end, lit;
    int sound;
    unsigned short screamIn;
    Bits1a flags;
    int over;
    H flame;
};

/* 170 entries fill 0x1fe0; 801bd728 reads the signed count at +0x1fe0 */
struct T {
    E x0[170];
    signed char count;
    char x1fe1[3];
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
    S_134 x134;
};

struct T0 { float x0; float x4; float x8; };
extern "C" {
extern T0 D_80360434;  /* Same time fields as FUN_80240d68. */
extern S_m69c0 *sda_m69c0;
void Burns_StopBurningEffects(T *, E *);
void Burns_RemoveAt(T *, int *);
int fn_80275374(S_134 *, int, float, C *, void *);
void Activities_StartDodge(S_24c *, int, int, int, int);
void Activities_StartExplosiveDeath(S_24c *, int, int, int);
void Activities_StartBurningRun(S_24c *, int);
void Character_TakeBurnDamage(C *, short, T_801bcfd4_4 *, unsigned char);
void FxHandle_update(H *, const Vec4 *);
}

extern "C" unsigned char Burns_UpdateBurning(T *t, E *e, int idx)
{
    if (e->end < D_80360434.x0 || !e->a->x239b6) {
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
        e->sound = fn_80275374(&sda_m69c0->x134, 0, -1.0f, e->a, buf);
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

    C *a;
    if (e->flags.b5 && !(a = e->a)->flags233.b1) {
        if (e->flags.b4 && a->stats->x7a.b2
            && !a->state30c.b0 && !a->flags234.b0 && !a->state30c.b2) {
            a->activity.b1 = 1;
            a->activity.b4 = 1;
            a->activity.b11 = 1;
            Activities_StartDodge(&e->a->activity, 2, 0, 0, 1);
        } else {
            if (!a->vf0b8()) {
                a = e->a;
                const bool skip = a->flags5d0.b3 || a->battle_mode == 2 || a->battle_mode == 3;
                if (!skip && !a->stats->x7a.b2 && !a->state30c.b0 && !a->flags234.b0) {
                    if (a->stats->explosive) {
                        if (a->activity.x8 != 0xbf) {
                            a->activity.b1 = 1;
                            a->activity.b4 = 1;
                            a->activity.b11 = 1;
                            Activities_StartExplosiveDeath(&e->a->activity, 0, 0, 0);
                        }
                    } else if (e->flags.b4 && a->activity.x8 != 0xbe) {
                        a->activity.b1 = 1;
                        a->activity.b4 = 1;
                        a->activity.b11 = 1;
                        Activities_StartBurningRun(&e->a->activity, 0);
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

    if (e->flame.x4) {
        FxHandle_update(&e->flame, &e->a->pos);
    }
    return 1;
}
