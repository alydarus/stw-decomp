/* fn_80157cc8 @ 80157cc8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra)
 * Slot 3 of vtable 0x80324f6c (destructor 8015805c; slot 2 is 80157e44, slot 7 80157fac): when the entry at x8
 * fails both fn_8015b128 and fn_8015b440, or passes one and its x1c is at least D_803a9268[x10], or has the flag
 * bit in byte +4, the object goes to D_803a910c[x10], the vector to D_803a90bc[x10] (16-byte stride), the byte
 * D_80478f88[x10] (r13 - 0x6cf8) is cleared and x1c goes to D_803a9290[x10]; then the base slot 3 (801564b8)
 * passes both arguments on to x4 unchanged.
 * Choices tied to the DOL:
 * - the table reads and the vector write are inline accessors, as elsewhere in this vtable family: the game loads
 *   D_803a9268[x10] into f1, the float return register (fcmpo f0,f1 at 80157d60), and computes the D_803a90bc
 *   index once for all four floats (one lwz of x10 at 80157dc8, stfsx then add) while every other table store
 *   reloads it;
 * - the vector is `const`: the game loads its four floats before the four destination stores (80157db0..e8); with a non-const
 *   pointer MWCC interleaves each load with its store;
 * - the flag is a u8 compared with 1 (clrlwi + cmplwi 1 at 80157d84) and the bit is a one-bit field
 *   (rlwinm. 26,31,31 at 80157d78);
 * - D_80478f88 has five used bytes: GC 801587a0/a4 and 801587fc..80158824 clear five entries;
 * - fn_8015b128 / fn_8015b440 are declared u8 (issue #14): only their low byte is tested (clrlwi. after each bl).
 * Slots +0x0c/+0x14/+0x18 have pointer contracts (80158054, 801574a0/b4, 801577b0/e4); see the shared layout below.
 * The third argument is a pointer: the override 80157420 reads four floats at +0x14..+0x20 of r5. */
//CPP
#include "match/ctx.h"

/* Virtual layout from 803250d4 and its derived tables: 80158054 returns the entry pointer,
 * 80157e44 is the argumentless update, 801574a0/b4 read the second and first pointer of slot +0x14,
 * 801577b0/e4 consume the vector of +0x18, 80157b54 handles +0x1c, 80157f98/9c yield a bit at +0x20,
 * and 80157488/90 calls +0x24 and tests its low byte. */
struct H_80324f6c {
    u32 x0;
    u8 x4_0 : 1;
    u8 x4_1 : 1;
    char pad5[0xb];
    int x10;
    char pad14[8];
    f32 x1c;
};
struct V_80324f6c { f32 x, y, z, w; };
struct Arg_80157420;
struct B803250d4 {
    virtual ~B803250d4();
    virtual H_80324f6c *f_80156560();
    virtual void f_801565b0();
    virtual void f_801564b8(const V_80324f6c *, Arg_80157420 *);
    virtual void f_801564f0(V_80324f6c *);
    virtual void f_80156528();
    virtual int f_80156568();
    virtual u8 f_80156570();
    B803250d4 *x4;
};

struct C80324f6c : B803250d4 {
    H_80324f6c *x8;
};

extern "C" f32 D_803a9268[];
extern "C" f32 D_803a9290[];
extern "C" V_80324f6c D_803a90bc[];
extern "C" B803250d4 *D_803a910c[];
extern "C" u8 D_80478f88[5];
extern "C" u8 fn_8015b128(int);
extern "C" u8 fn_8015b440(int);

static inline void set_803a90bc(int i, const V_80324f6c *v) {
    D_803a90bc[i] = *v;
}

static inline f32 get_803a9268(int i) {
    return D_803a9268[i];
}

extern "C" void fn_80157cc8(C80324f6c *o, const V_80324f6c *a, Arg_80157420 *b) {
    if (o->x8) {
        u8 set = 0;
        if (!fn_8015b128(o->x8->x10) && !fn_8015b440(o->x8->x10)) {
            set = 1;
        }
        if ((fn_8015b128(o->x8->x10) || fn_8015b440(o->x8->x10)) && o->x8->x1c >= get_803a9268(o->x8->x10)) {
            set = 1;
        }
        if (o->x8->x4_1) {
            set = 1;
        }
        if (set == 1) {
            D_803a910c[o->x8->x10] = o;
            set_803a90bc(o->x8->x10, a);
            D_80478f88[o->x8->x10] = 0;
            D_803a9290[o->x8->x10] = o->x8->x1c;
        }
    }
    if (o->x4) {
        o->x4->f_801564b8(a, b);
    }
}
