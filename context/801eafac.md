# Context pack for 0x801eafac `FUN_801eafac`

116 words. Compiler GC 2.7, options `default` (from `data/functions.csv`; blank = the game defaults in `tools/verify.py`). [On the map](https://alydarus.github.io/stw-decomp/#801eafac).

Generated reference, not a header to include as-is: copy what you need into your file. Everything here comes from clean matches (no tricks).

## What has been tried

16 logged attempts, best logged about 98.3% (older attempts may have used now-banned tricks).

> flat 98.3. Colouring runs on the FIRST schedule (AFTER INSTRUCTION SCHEDULING pass): s gets f4 in the DOL only if the -30 lfs is scheduled above the stfs s there; ours puts it after (0.0f is hoisted, -30 is not). NEG (+4): extern const sda2_m48f4 for -30 (93.1, grey anyway), V4 v built after x/z, at block top, before the static (81.0)

## Called by (1)

- `0x801ea590` matched: `void fn_801ea590(char *arg0);`
  - `M2C_UNK fn_801eafac();`
  - `fn_801eafac();`

## Calls (3)

- `0x8007b3ec` fn_8007b3ec (matched, uses tricks)
- `0x800abb38` `extern "C" void FUN_800abb38(N *s, N *a);`
- `0x802d1ea0` `void fn_802d1ea0(void);`

## Declarations from nearby clean matches

Types, externs, prototypes and inline helpers declared above these functions (bodies not included). Lines already shown for an earlier function are not repeated.

```cpp
// from 0x800abb38 (fun_800abb38)
/* FUN_800abb38 @ 800abb38  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, from an earlier draft with the const predicate)
 * Anim stream start (8003bec0..8003bec8 passes the anim player twice). The ARQ path is specific to GC.
 * post_x20 is the ARQ posting sequence also seen in the matched sibling fn_800abe0c (mask test, min of the two counts
 * through EntLoad_TYPE_85_helper1, rounded size, fn_80088d7c, ARQPostRequest with FUN_800ab958). x0[2] and x1a[2]
 * are arrays as fn_800abe0c indexes them (lwzx/lhz with slot*4, slot*2).
 * Grey-area call 1: the read-only animation entry lookup uses the id after the range check. Evidence: GC 0x800abb60
 * reloads +0xcc for the table index after the test's load at 0x800abb4c, with no store in between; a plain read
 * (getter, predicate, InRange, copy: data/tried.csv) reuses the value.
 * stores it (GC 0x800ab984 sth +0x14 of the request owner) while this loop polls it for 0xffff. */
/* 8003b870..8003b8a0 initialise the 0x184 animation entries. 800abc18 forms a biased byte address; 8007ad50..8007ad60 adds back the frame offset. Reviewed by GPT-6.2 Astra. */
#include "refs/tp/libs/dolphin/include/dolphin/ar.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct V4 { f32 x, y, z, w; };
struct M44 { f32 m[16]; };
struct E { V4 *x0; char p4[0xc - 4]; u16 xc; char pe[0x60 - 0xe]; u32 x60; };
struct N {
    V4 *x0[2]; u32 x8; u16 xc; char pe[2]; E *x10;
    u16 x16; u16 x18; u16 x1a[2]; char p1e[2];
    ARQRequest x20; char p40[0xa8 - 0x40];
    Skeleton *xa8; M44 *xac; char pb0[4];
    int xb4; f32 xb8; f32 xbc; f32 xc0; f32 xc4; int xc8; int xcc; B8 xd0; char pd1[0xe0 - 0xd1];
};
extern "C" {
s32 EntLoad_TYPE_85_helper1(s32 *a, s32 *b);
void fn_80088d7c(void);
void FUN_800ab958(u32 req); /* ARQCallback shape; catalogue: (int) */
}
static inline void post_x20(N *s, int k, int o, int n)
{
    if (s->x1a[k] & n & 1) {
        if (s->x1a[o] == s->x1a[k]) s->x1a[o]--;
        s->x1a[k]--;
    }
    s32 left = s->x10->xc - s->x1a[k];
    s32 cap = s->x18 + 1;
    int m = EntLoad_TYPE_85_helper1(&cap, &left);
    u16 w = s->x16;
    int size = w * m;
    u32 src = s->x10->x60 + w * s->x1a[k];
    u32 dst = (u32)s->x0[k];
    if (size > 0) {
        size = (size + 0x3ff) & ~0x3ff;
        fn_80088d7c();
        ARQPostRequest(&s->x20, (u32)s, 1, 0, src, dst, size, FUN_800ab958);
    } else {
        s->x14 = 0xffff;
    }
}
static inline E *current_entry(const Skeleton *skeleton, const N *player)
{
    return static_cast<E *>(skeleton->anim_data[player->xcc]);
}
extern "C" void FUN_800abb38(N *s, N *a);
// from 0x801eae3c (set_bits)
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct Q { char pad[0x28]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void fn_801ea860(struct Q *, int, int, int);
void fn_801eae3c(struct Q *p, int a, int b, int c);
// from 0x801eaea0 (set_bits2)
void fn_801eaea0(struct Q *p, int a, int b, int c);
// from 0x801eaefc (arity_801eaefc)
struct BF28 { u8 f7_1 : 1; u8 f6_1 : 1; u8 f5_1 : 1; u8 f4_1 : 1; u8 :4; };
#define BFP_28(p) ((struct BF28 *)((p) + 0x28))
void fn_801ea860();
void fn_801eaefc(int r3, int r4, int r5, int r6);
// from 0x801eaf54 (arity_801eaf54)
void fn_801eaf54(int r3, int r4, int r5, int r6);
// from 0x801eb17c (fn_801eb17c)
typedef float f32;
typedef unsigned char u8;
typedef struct P {
    char p0[0x34];
    f32 x34, x38, x3c, x40;
    char p44[0xe0 - 0x44];
    char xe0[0x194 - 0xe0];
    int x194;
    f32 x198, x19c, x1a0, x1a4;
    int x1a8, x1ac;
    u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1;
    char p1b1[0x233 - 0x1b1];
    u8 a233 : 1, b233 : 1, c233 : 1, d233 : 1, e233 : 1, f233 : 1, g233 : 1, h233 : 1;
    char p234[0x239 - 0x234];
    u8 a239 : 1, b239 : 1, c239 : 1, d239 : 1, e239 : 1, f239 : 1, g239 : 1, h239 : 1;
} P;
typedef struct O {
    u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1;
    P *x4;
} O;
extern const f32 sda2_m4978, sda2_m4928, sda2_m4908;
extern int sda_m6630;
void fn_8007b3ec(void *);
void fn_800abb38(void *, void *);
int fn_80206120(int *, int);
static inline void setState(P *p, int s) {
    if (p->a) fn_8007b3ec(p->xe0);
    p->x1ac = s;
    p->x198 = sda2_m4978;
    p->x19c = sda2_m4928;
    p->x194 = (int)(p->x198 / sda2_m4908);
    p->a = 1;
    p->x1a0 = p->x198;
    p->x1a8 = p->x194 + 2;
    { f32 e = sda2_m4908 * (f32)p->x1a8; p->x1a4 = e - p->x1a0; }
    fn_800abb38(p->xe0, p->xe0);
static inline void _blk0(O * o) {
        setState(o->x4, 0xb);
void fn_801eb17c(O *o, f32 v);
// from 0x801eb470 (fn_801eb470)
//CPP
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
static inline int rndi(f32 q) { if (q >= 0.0f) return (int)(0.5f + q); return (int)(q - 0.5f); }
static inline f32 wrap(f32 v, f32 p) { return v - p * (f32)rndi(v / p); }
static inline f32 sq(f32 a) { return a * a; }
static inline f32 len(f32 x, f32 y, f32 z) { return My_sqrtf(x * x + y * y + z * z); }
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct M { f32 m[4][4]; };
struct F8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct T {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual V4 *f98();
struct O {
    char p0[0x24]; V4 x24; char p34[0x50 - 0x34]; f32 x50; char p54[0x68 - 0x54]; M x68;
    char pa8[0x1c4 - 0xa8]; u8 x1c4;
    void setyaw(f32 y) {
        if (x50 != y) x1c4 = 1;
        x50 = y;
struct S {
    F8 f0; char p1[3]; O *x4; char p8[8]; T *x10; f32 x14; char p18[4]; f32 x1c; f32 x20; f32 x24; F8 f28;
struct D { char p[0x28]; f32 x28; };
extern f32 D_80360434[];
extern D D_803cc81c;
extern M D_8034c0fc;
extern signed char sda_m7939;
extern f32 sda_m6794;
double fn_802d1ea0(double, double);
double fn_802d1e80(double);
double fn_802d17a8(double);
double fn_802d1d10(double);
void fn_8018af80(D *, V4 *, f32 *);
void fn_801ed3c0(D *, V4 *, f32 *);
void fn_801ed2c8(D *, V4 *, f32 *);
void fn_8001e704(S *, V4 *);
void fn_801ec04c(S *, bool);
static inline f32 len2s(f32 x, f32 y, f32 z) { f32 r = sq(x) + sq(y) + sq(z); return My_sqrtf(r); }
static inline f32 at2(f32 a, f32 b) { return fn_802d1ea0(a, b); }
static inline void rotA(f32 *a, f32 *b, f32 c, f32 s) {
    int k;
    for (k = 0; k < 4; k++) {
        f32 x = a[k];
        a[k] = x * c - s * b[k];
        b[k] = x * s + c * b[k];
static inline void rotB(f32 *a, f32 *b, f32 c, f32 s) {
    int k;
    for (k = 0; k < 4; k++) {
        f32 x = a[k];
        a[k] = x * c + s * b[k];
        b[k] = c * b[k] - x * s;
static inline f32 ldf2(f32 v) { f32 r = v; return r; }
extern "C" void fn_801eb470(S *s);
// from 0x801ec04c (fn_801ec04c)
/* fn_801ec04c @ 801ec04c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Activity check on its owner (+0x4): length of the owner vector at +0x24 (MSL_C sqrtf inline), state test 0x14/0x15
 * and 0xb, then restarts the owner animation: state 0x19 when the flag argument and bit 0x10 of +0x28 are set in
 * state 0x14/0x15, state 0x13 when the length passes the first constant in state 0xb with +0x18 above the second,
 * state 0x19 again when the length is below the first constant in state 0x14/0x15.
 * No Xbox pair in the correspondence table. fn_x64980 is the animation start (state, time, speed, frames) of Xbox
 * 0x64980 (state, time, speed, frame count, bit 0 of the flags byte, end frame and remaining time in the same order)
 * and the loopS body of include/match/G2/act3.h. That header is not included: its callees are named stop/start and
 * its Tm is 16 bytes, while the catalogue callees fn_8007b3ec and FUN_800abb38 take the 0xd4-byte anim object at
 * owner+0xe0. Here it runs with 0.0, 1.0 and 10 frames (the Xbox clears bit 0 when the count is 0; not reached). The two thresholds are guarded static
 * locals in the DOL (guard bytes in r13), so their initialisers were named constants, not literals (CodeWarrior does
 * not treat a const float as a constant expression for static initialisation); same shape as 800d0ec8, whose Xbox
 * pair 0x18ad00 keeps such constants as writable statics. The two state tests are bools, materialised in the DOL
 * before the static guards.
 * GC 8007b3ec..8007b400 read the animation object through r3; 800abb48/800abb4c take two animation pointers. The helper also occurs at Xbox 0x64980.
 * The MSL sqrtf inline loads __float_nan at GC 0x804782e0.
 * GC 801ec0e4 lis r5, -0x7fb8 references __float_nan.
 * GC 801ec1f0 calls fn_8007b3ec at 8007b3ec.
 * GC 801ec284 calls FUN_800abb38 at 800abb38.
 */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE
    char p0[0xb4];
    int xb4; f32 xb8; f32 xbc; f32 xc0; f32 xc4; int xc8; int xcc; B8 xd0; char pd1[3];
    char p0[0x24]; V4 x24; char p34[0xe0 - 0x34];
    N xe0;
struct A {
    u16 x0; O *x4; int x8; void *xc; char p10[0x18 - 0x10];
    f32 x18; char p1c[0x28 - 0x1c];
    B8 x28;
void fn_8007b3ec(N *p);
void FUN_800abb38(N *p, N *q);
void fn_801ec04c(A *a, u8 f);
const f32 c_20 = 20.0f;
const f32 c_40 = 40.0f;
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
        { f32 e = 0.05f * (f32)o->xe0.xc8; o->xe0.xc4 = e - o->xe0.xc0; }
    FUN_800abb38(&o->xe0, &o->xe0);
void fn_801ec04c(A *a, u8 f);
// from 0x801ec430 (ctor_gen_801ec430)
struct B0 { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B233 { char pad[563]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B234 { char pad[564]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B236 { char pad[566]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct B239 { char pad[569]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
extern char D_80331890[];
void fn_80022bbc(char *, int);
char *fn_801ec430(char *p);
// from 0x802d1ea0 (atan2)
M2C_UNK fn_802cf290();
void fn_802d1ea0(void);
```

## Best clean draft so far

Logged result: flat 98.3 (+87 forms)

```cpp
//@ 801eafac rp1best
//CPP
typedef unsigned char u8;
typedef float f32;
struct F8 { u8 a0 : 1; u8 a1 : 1; u8 a2 : 1; u8 a3 : 1; u8 a4 : 1; u8 a5 : 1; u8 a6 : 1; u8 a7 : 1; };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct A {
    char p0[0x24];
    f32 x24, x28, x2c;
    char p30[4];
    V4 x34;
    char p44[0xe0 - 0x44];
    char xe0[0x194 - 0xe0];
    int x194;
    f32 x198, x19c, x1a0, x1a4;
    int x1a8, x1ac;
    F8 f1b0;
    char p1b1[0x233 - 0x1b1];
    F8 f233;
    char p234[5];
    F8 f239;
};
struct O {
    F8 f0;
    char p1[3];
    A *x4;
    char p8[0x1c - 8];
    f32 x1c, x20, x24;
    F8 f28;
};
extern "C" void fn_8007b3ec(void *);
extern "C" void fn_800abb38(void *, void *);
extern "C" double fn_802d1ea0(double, double);
inline static void play(A *a, int s, float t, float r, u8 loop) {
    if (a->f1b0.a0)
        fn_8007b3ec(a->xe0);
    a->x1ac = s;
    a->x198 = t;
    a->x19c = r;
    a->x194 = (int) (a->x198 / 0.05f);
    a->f1b0.a0 = loop;
    if (loop)
    {
        a->x1a0 = a->x198;
        a->x1a8 = a->x194 + 2;
        {
            float d = 0.05f * ((float) a->x1a8);
            a->x1a4 = d - a->x1a0;
        }
    }
    fn_800abb38(a->xe0, a->xe0);
}
extern "C" void fn_801eafac(O *o) {
    o->f0.a1 = 1;
    o->f0.a2 = 0;
    o->f28.a0 = 0;
    o->f28.a1 = 0;
    o->f28.a3 = 0;
    o->f28.a2 = 1;
    play(o->x4, 0x80, 0.0f, 1.0f, 1);
    o->x4->f239.a6 = 1;
    {
        static const f32 kS = 0.0f;
        static f32 s = kS;
        A *e = o->x4;
        f32 x = e->x24, z = e->x2c;
        e->x28 = s;
        o->x4->x34 = V4(0.0f, - 30.0f, 0.0f);
        o->x4->f233.a6 = 0;
        o->x4->f233.a7 = 1;
        o->x1c = 0.0f;
        o->x24 = fn_802d1ea0(x, z);
        o->x20 = 0.0f;
    }
}
```
