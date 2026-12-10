/* FUN_801bcfd4 @ 801bcfd4  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.2 Sol draft, rewritten by Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Names are offsets. Evidence for the others:
   - the stats object behind C+0x310: +0x77 mask 0x30 is BS_EXPLOSIVE in include/include/battle_stats_bits.h;
   - the only virtual call loads the vtable into r12 and calls the word at +0xb8 (DOL 801bd178..801bd184); the Xbox
     pair (0xa40b0) compares its result with zero and the DOL tests it with clrlwi. That slot is vf0b8 (u8, base body
     8002e4b8 returns 0, Xbox xor al; the Character vtable 0x803164dc overrides it with 8001bd58, which returns the
     word at +0xc4 == 0 as 0/1) of the shared entity interface in include/include/entity_iface_803145bc.h, so C
     derives from Class_v80316cf0 instead of declaring its own slot list. */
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
    char x4[0x10];
    Vec4 x14;
    char x24[0x233 - 0x24];
    Bits x233, x234;
    char x235[4];
    unsigned char : 6;
    unsigned char x239b6 : 1;
    unsigned char : 1;
    char x23a[0x24c - 0x23a];
    S_24c x24c;
    char x2f4[0x30c - 0x2f4];
    Bits x30c;
    char x30d[3];
    S_310 *x310;
    char x314[0x34c - 0x314];
    int x34c;
    char x350[0x5d0 - 0x350];
    Bits x5d0;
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
    float x8, xc, x10;
    int x14;
    unsigned short x18;
    Bits1a x1a;
    int x1c;
    H x20;
};

/* 170 entries fill 0x1fe0; 801bd728 reads the signed count at +0x1fe0 */
struct T {
    E x0[170];
    signed char x1fe0;
    char x1fe1[3];
    int x1fe4;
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
void fn_801bd380(T *, E *);
void fn_801bd728(T *, int *);
int fn_80275374(S_134 *, int, C *, void *, float);
void Activities_StartDodge(S_24c *, int, int, int, int);
void Activities_StartExplosiveDeath(S_24c *, int, int, int);
void Activities_StartZombieMove(S_24c *, int);
void fn_8004f294(C *, short, T_801bcfd4_4 *, unsigned char);
void fn_8018072c(H *, const Vec4 *);
}

extern "C" unsigned char FUN_801bcfd4(T *t, E *e, int idx)
{
    if (e->xc < D_80360434.x0 || !e->a->x239b6) {
        fn_801bd380(t, e);
        fn_801bd728(t, &idx);
        return 0;
    }

    if (e->x14 == -1) {
        unsigned char buf[8];
        buf[0] = 0;
        buf[1] = 0;
        buf[2] = 0;
        buf[3] = 0;
        buf[4] = 0;
        buf[5] = 0;
        buf[6] = 0;
        buf[7] = 0;
        e->x14 = fn_80275374(&sda_m69c0->x134, 0, e->a, buf, -1.0f);
        if (e->x14 == -1) {
            if (e->x8 < D_80360434.x0 - 0.5f) {
                fn_801bd380(t, e);
                fn_801bd728(t, &idx);
                return 0;
            }
            return 1;
        }
        --t->x1fe4;
    }

    C *a;
    if (e->x1a.b5 && !(a = e->a)->x233.b1) {
        if (e->x1a.b4 && a->x310->x7a.b2
            && !a->x30c.b0 && !a->x234.b0 && !a->x30c.b2) {
            a->x24c.b1 = 1;
            a->x24c.b4 = 1;
            a->x24c.b11 = 1;
            Activities_StartDodge(&e->a->x24c, 2, 0, 0, 1);
        } else {
            if (!a->vf0b8()) {
                a = e->a;
                const bool skip = a->x5d0.b3 || a->x34c == 2 || a->x34c == 3;
                if (!skip && !a->x310->x7a.b2 && !a->x30c.b0 && !a->x234.b0) {
                    if (a->x310->explosive) {
                        if (a->x24c.x8 != 0xbf) {
                            a->x24c.b1 = 1;
                            a->x24c.b4 = 1;
                            a->x24c.b11 = 1;
                            Activities_StartExplosiveDeath(&e->a->x24c, 0, 0, 0);
                        }
                    } else if (e->x1a.b4 && a->x24c.x8 != 0xbe) {
                        a->x24c.b1 = 1;
                        a->x24c.b4 = 1;
                        a->x24c.b11 = 1;
                        Activities_StartZombieMove(&e->a->x24c, 0);
                    }
                }
            }

            if (e->x1a.b4 && e->x10 <= D_80360434.x0) {
                e->x10 = D_80360434.x0 + 0.33333f;
                short v18 = e->x18;
                bool call = true;
                if (e->x18 > 6.99993f) {
                    e->x18 = 6;
                } else if (e->x1a.count) {
                    e->xc += 0.33333f;
                    --e->x1a.count;
                    call = false;
                }
                if (call) {
                    fn_8004f294(e->a, v18, e->b, 1);
                }
            }
        }
    }

    if (e->x20.x4) {
        fn_8018072c(&e->x20, &e->a->x14);
    }
    return 1;
}
