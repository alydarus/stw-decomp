/* FUN_80027f74 @ 80027f74  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Rage_is_active: all 24 direct GC calls to 0x801ee234 test bits 0..7 of the result; Xbox 0x724c7 tests AL.
 * Rng_int: GC 0x8020612c forwards the seed and bound to 0x8007c1dc, which updates *r3 and returns the signed quotient in r3.
 * WeaponVolume_world_points: GC 0x80028060 passes owner+0x5f4; 0x8005ab20 loads the word from the same receiver before forwarding it at 0x8005ab28.
 * Activities_StartAresAct184: GC 0x8001fc50 saves incoming r4, 0x8001fc84 restores it into r5, and 0x80029944 reads +6 from that object.
 * fn_8007b3ec: GC 0x800281f4 passes owner+0xe0; 0x8007b3ec reads +0xb8 from that animation object.
 * FUN_800abb38: GC 0x800abb48 saves r3, 0x800abb4c reads +0xcc from r4, and 0x800abb64 defines r5 before use.
 * Xbox 0x7249a and 0x725b7 call the bone lookup and animation start. GC 0x80028028..0x8002803c uses signed and unsigned forms of the bone index.
 * GC 0x80028064 passes the stack point buffer; 0x8005ab64 selects a 64-byte entry and 0x8005ab6c sets a three-point loop.
 * GC 0x8002827c..0x80028284 rounds the product to single precision before the subtraction.
 * GC 0x800283c0..0x800283f0 materializes the flag before testing it. The owner is held across 0x80028358..0x80028360 and 0x8002837c..0x800283a4.
 * Xbox 0x72655, 0x7266c and 0x72681 subtract the three distance vectors; 0x1ad550 returns x*x + z*z.
 * fabsf_ptr: GC 0x80027fa8 passes the address of +0x20, and 0x80012ad0 reads the float through r3.
 * fn_80029604: GC 0x80027fc0..0x80027fd4 passes the activity and comparison result; 0x80029658 tests its low byte.
 * fn_8002312c: GC 0x80027fdc passes the activity and 0x8002315c reads its owner at +4.
 * atan2: GC 0x800280c8..0x800280d0 passes dx and dz; 0x802d1eac forwards them to 0x802cf290, which saves f2/f1 as doubles.
 * fn_8015e46c: GC 0x80028464..0x8002846c supplies sound 0x2e and type -1; 0x8015e4a8 reads the default type from the owner.
 * clr_set: GC 0x800287a4 passes the activity; 0x800288f0 reads its target at +0x18.
 * GC 0x80028484..0x800284a8 holds one target pointer for three flag stores; Xbox 0x725d3/0x725da holds the owner across the flag and angle stores.
 */
#include "match/ctx.h"
#include "match/FP/study/fps.h"
#define INL_NO_SQRT
#include "include/game/inl_shared.h"

struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
static inline f32 magXZ2(const V3 &v) { return v.x * v.x + v.z * v.z; }
struct M44 { f32 m[16]; };
struct E { char p0[0x20]; f32 x20; char p24[0x3c - 0x24]; s8 x3c; };
struct K { int x0; int x4; int x8; E *xc[0x186]; u8 x624[0x23]; };
struct N {
    char p0[0xa8]; K *xa8; M44 *xac; char pb0[4];
    int xb4; f32 xb8; f32 xbc; f32 xc0; f32 xc4; int xc8; int xcc; B8 xd0; char pd1[3];
};
struct S24c { B8 x0; B8 x1; char p2[0x84 - 2]; };
struct O {
    char p0[0x14]; V3 x14; char p24[0x50 - 0x24]; f32 x50; char p54[0xc0 - 0x54];
    char *xc0; int xc4; char pc8[0xe0 - 0xc8];
    N xe0; char p1b4[0x1c4 - 0x1b4]; u8 x1c4; char p1c5[0x233 - 0x1c5];
    B8 x233; char p234[0x24c - 0x234]; S24c x24c; char p2d0[0x30c - 0x2d0];
    B8 x30c; char p30d[0x34c - 0x30d]; int x34c; char p350[0x5d0 - 0x350];
    B8 x5d0; char p5d1[0x5f4 - 0x5d1]; s32 x5f4;
};
struct A {
    u16 x0_0 : 6, x0_6 : 4, x0_10 : 6;
    O *x4;
    char p8[0x18 - 8];
    O *x18;
    char p1c[0x44 - 0x1c];
    int x44;
    char p48[0x5c - 0x48];
    int x5c;
};

extern "C" {
extern M44 D_8034de30;
extern int D_80351b98[];
extern u32 D_80479650;
f32 fabsf_ptr(f32 *p);
void fn_80029604(A *s, u8 rev);
void fn_8002312c(A *s);
void WeaponVolume_world_points(void *a0, int kind, V3 *out, const f32 *m);
u8 Rage_is_active(char *p);
double atan2(double, double);
s32 Rng_int(u32 *seed, s32 n);
void fn_8007b3ec(N *p);
void FUN_800abb38(N *p, N *q);
void fn_8015e46c(O *o, u32 snd0, int type);
void Activities_StartAresAct184(S24c *t, O *p1, int p2, int p3);
void clr_set(A *p);
}

static inline M44 *fn_x22cf0(O *o, int id) {
    K *sk = o->xe0.xa8;
    if (!sk) return &D_8034de30;
    s8 c = id;
    u8 b = c;
    if (c < 0x23) b = sk->x624[c];
    if (b >= sk->x4) b = sk->x624[0];
    return &o->xe0.xac[b];
}
static inline void fn_x64980(O *o, int st, f32 t, f32 speed, int k) {
    if (o->xe0.xd0.b0) fn_8007b3ec(&o->xe0);
    o->xe0.xcc = st;
    o->xe0.xb8 = t;
    o->xe0.xbc = speed;
    o->xe0.xb4 = (int)(o->xe0.xb8 / 0.05f);
    if (k) {
        o->xe0.xd0.b0 = 1;
        o->xe0.xc0 = o->xe0.xb8;
        o->xe0.xc8 = o->xe0.xb4 + k;
        f32 end = 0.05f * o->xe0.xc8;
        o->xe0.xc4 = end - o->xe0.xc0;
    }
    FUN_800abb38(&o->xe0, &o->xe0);
}

extern "C" void FUN_80027f74(A *s)
{
    E *e = s->x4->xe0.xa8->xc[s->x4->xe0.xcc];
    V3 v[4];
    if (fabsf_ptr(&e->x20) > 0.1f) {
        fn_80029604(s, e->x20 < 0.0f);
    } else {
        fn_8002312c(s);
    }
    if (s->x0_6 != 1) {
        return;
    }
    {
        int k = e->x3c;
        WeaponVolume_world_points(&s->x4->x5f4, k, v, fn_x22cf0(s->x4, D_80351b98[k])->m);
    }
    if (s->x18->xc0 && Rage_is_active(s->x18->xc0)) {
        f32 a;
        s->x4->x30c.b0 = 1;
        s->x4->x30c.b1 = 0;
        {
            V3 d = s->x18->x14 - s->x4->x14;
            a = atan2(d.x, d.z);
        }
        {
            f32 d = wrap(s->x4->x50 - a, 6.2831855f);
            if (fabsf_ptr(&d) > 1.5707964f) {
                a = wrap(3.1415927f + a, 6.2831855f);
                fn_x64980(s->x4, Rng_int(&D_80479650, 2) + 0x8c, 0.0f, 1.0f, 2);
            } else {
                fn_x64980(s->x4, Rng_int(&D_80479650, 2) + 0x88, 0.0f, 1.0f, 2);
            }
        }
        {
            O *q = s->x4;
            if (q->x50 != a) {
                q->x1c4 = 1;
            }
            q->x50 = a;
        }
        s->x0_6 = 5;
        {
            O *o = s->x4;
            o->x5d0.b7 = o->x5d0.b5 = o->x5d0.b6 = 0;
        }
        return;
    }
    {
        if (!s->x18->x30c.b2) {
            u8 f = 0;
            if (s->x18->x5d0.b3 || s->x18->x34c == 2 || s->x18->x34c == 4 || s->x18->x233.b0) {
                f = 1;
            }
            if (!f) {
                V3 a = s->x18->x14 - v[0];
                V3 b = s->x18->x14 - s->x4->x14;
                V3 c = v[0] - s->x4->x14;
                if (magXZ2(a) < 0.64000005f || magXZ2(b) <= 1.21f * magXZ2(c)) {
                    int u;
                    fn_8015e46c(s->x4, 0x2e, -1);
                    s->x0_6 = 2;
                    {
                        O *q = s->x18;
                        q->x24c.x0.b1 = 1;
                        q->x24c.x0.b4 = 1;
                        q->x24c.x1.b3 = 1;
                    }
                    switch (s->x4->xc4) {
                    case 0x2f:
                        u = 0xe0;
                        break;
                    case 0x2e:
                    case 0x30:
                        u = 0xdf;
                        break;
                    case 9:
                        if (s->x4->xe0.xcc == 0x45 || s->x4->xe0.xcc == 0x44) {
                            u = 0xe2;
                        } else if (s->x4->xe0.xcc == 0x47 || s->x4->xe0.xcc == 0x46) {
                            u = 0xe3;
                        } else {
                            u = 0xe1;
                        }
                        break;
                    case 0x34:
                        u = 0xe4;
                        break;
                    default:
                        u = 0;
                        break;
                    }
                    Activities_StartAresAct184(&s->x18->x24c, s->x4, 1, u);
                    s->x5c = s->x18->x34c;
                    {
                        if (s->x4->xe0.xcc == 0x44) {
                            fn_x64980(s->x4, 0x45, 0.0f, 1.0f, 2);
                            s->x44 = 0x45;
                        } else if (s->x4->xe0.xcc == 0x46) {
                            fn_x64980(s->x4, 0x47, 0.0f, 1.0f, 2);
                            s->x44 = 0x47;
                        } else {
                            fn_x64980(s->x4, 0x43, 0.0f, 1.0f, 2);
                            s->x44 = 0x43;
                        }
                    }
                    if (s->x4->xc4 == 9) {
                        clr_set(s);
                    }
                }
                return;
            }
        }
    }
    s->x0_6 = 4;
}
