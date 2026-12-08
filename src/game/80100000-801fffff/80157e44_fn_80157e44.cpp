/* fn_80157e44 @ 80157e44  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra)
 * Slot 2 of vtable 0x80324f6c (destructor 8015805c; slot 7 is 80157fac): when the entry at x8 fails fn_8015b128,
 * or passes it and its x1c is at least D_803a9268[x10], or has the flag bit in byte +4, the object is recorded in
 * D_803a910c[x10] and the byte D_80478f88[x10] (r13 - 0x6cf8) is set to 1; then the base slot 2 (801565b0)
 * forwards the call to x4.
 * Same body as 80157174 (slot 3 of vtable 0x80324f94, two more arguments, stores 0): both call fn_8015b128 twice.
 * Choices tied to the DOL:
 * - the table read is an inline accessor: the game loads x1c into f0 and D_803a9268[x10] into f1, the float return
 *   register (fcmpo f0,f1 at 80157ea4); written in place, MWCC swaps the two registers;
 * - the flag is a one-bit field (rlwinm. 26,31,31 at 80157eb8: bit 0x40); `& 0x40` gives rlwinm. 0,25,25;
 * - D_80478f88 has five used bytes: GC 801587a0/a4 and 801587fc..80158824 clear five entries;
 * - fn_8015b128 is declared u8 (issue #14): only its low byte is tested (clrlwi. after each bl).
 * Slots +0x0c/+0x14/+0x18 have pointer contracts (80158054, 801574a0/b4, 801577b0/e4); see the shared layout below. */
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
extern "C" B803250d4 *D_803a910c[];
extern "C" u8 D_80478f88[5];
extern "C" u8 fn_8015b128(int);

static inline f32 get_803a9268(int i) {
    return D_803a9268[i];
}

extern "C" void fn_80157e44(C80324f6c *o) {
    if (o->x8) {
        if (!fn_8015b128(o->x8->x10) || (fn_8015b128(o->x8->x10) && o->x8->x1c >= get_803a9268(o->x8->x10)) ||
            o->x8->x4_1) {
            D_803a910c[o->x8->x10] = o;
            D_80478f88[o->x8->x10] = 1;
        }
    }
    if (o->x4) {
        o->x4->f_801565b0();
    }
}
