/* fn_80157c18 @ 80157c18  EXACT GC/2.7 - gama20000 (AI-generated: Gemini 4 Neon (draft); Claude Opus 5.5 (review and fixes); reviewed and amended with GPT-6.2 Astra)
 * Structural twin: 80157b54 (src/game/80100000-801fffff/80157b54.cpp, earlier revision e42a817). The GC table confirms the slot.
 * Slot 7 of vtable 0x8032500c (destructor 80156854): true when the entry at x8 passes fn_8015b128 or
 * fn_8015b440 and its x0 equals D_803a9240[x10], otherwise the base slot 7 (80156570).
 * The table read stays an inline accessor: the game loads D_803a9240[x10] into r3, the return
 * register (lwzx r3,r3,r4), as MWCC does for an inlined call; written in place, the load goes to
 * r0 and the registers of the whole block change (tested: in place, swapped operands, local copy). The clean
 * twin 80157b54 (slot 5 of vtable 0x8032500c, census "clean") reads the same table through the same kind of accessor.
 * fn_8015b128 / fn_8015b440 are declared u8 (issue #14): this function tests only their low byte (clrlwi. after
 * each bl); the vtable slot order and bodies were re-read from the DOL.
 * Slots +0x0c/+0x14/+0x18 have pointer contracts (80158054, 801574a0/b4, 801577b0/e4); see the shared layout below.
 * The three slot-7 implementations share the catalogue symbol fn__1OFv; the distinct C entry names identify their respective vtable addresses. */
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

struct C8032500c : B803250d4 {
    H_80324f6c *x8;
    u8 xc;
};

extern "C" u32 D_803a9240[];
extern "C" u8 fn_8015b128(int);
extern "C" u8 fn_8015b440(int);

static inline u32 get_803a9240(int i) {
    return D_803a9240[i];
}

extern "C" u8 fn_80157c18(C8032500c *o) {
    if (o->x8) {
        if (fn_8015b128(o->x8->x10) || fn_8015b440(o->x8->x10)) {
            if (o->x8->x0 == get_803a9240(o->x8->x10)) {
                return 1;
            }
        }
    }
    if (o->x4) {
        return o->x4->f_80156570();
    }
    return 0;
}
