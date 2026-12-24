/* EntLoad_WORLDSPAWN2 @ 8026cb98  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x55 (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13eb50 for 0x55 next to the text "ET_WORLDSPAWN2"; the 69 types named in both
 * builds have the same numbers (GC names: 8006901c). */
/* Shape from the Xbox partner 0x13eb50 (a loader method; GC passes the owner in r3 and the load context in r4):
 * - two V4 members built from the record's V3s with the 3-float copy constructor (0x1ad1f0) and assigned (0x1ad6f0);
 *   ORIGINAL READS UNSET VALUE: the copy constructor leaves w unset, and the DOL stores the unset f3 at +0x74/+0x84;
 * - two RGB setters (0x57560) and two RGBA setters (0x2a6b0), arguments evaluated right to left as in the DOL;
 * - helper1 (8000e8a0, the smaller of two ints read through its two pointer arguments) gets the record word +0x88
 *   and the literal 1000 by const reference: Xbox 0x13ec87..0x13ec99 copies +0x88 into a stack temporary and builds
 *   1000 in another; GC copies +0x88 to sp+8 (8026cc64) and passes a one-use constant at r13-0x7b44 (8026cbbc is
 *   the only reference to it in the DOL). The (s32) conversion is that temporary. The callee is published with
 *   (s32 *, s32 *); a const reference has the same calling convention;
 * - the colour at +0x3ee0 is a local {r, g, b, 0x80} copied as a whole (Xbox 0x13ed42..0x13ed73); MWCC starts it
 *   from the constant word at r2-0x2f24 and then stores the three record bytes;
 * - helper3 (800c6610 stores its second argument as a byte) takes a u8: the DOL zero-extends the bool with clrlwi
 *   (8026ccfc), where the published s8 would sign-extend. */
#include "match/ctx.h"

struct V3 {
    f32 x, y, z;
};

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(const V3 &v) : x(v.x), y(v.y), z(v.z) {}
};

struct Rgb {
    u8 r, g, b;
    void set(u8 cr, u8 cg, u8 cb) { r = cr; g = cg; b = cb; }
};

struct Rgba {
    u8 r, g, b, a;
    void set(u8 cr, u8 cg, u8 cb, u8 ca) { r = cr; g = cg; b = cb; a = ca; }
};

struct Rec {
    char x0[0x38];
    V3 x38;
    V3 x44;
    int x50, x54, x58;
    int x5c, x60, x64;
    int x68, x6c, x70, x74;
    int x78, x7c, x80;
    int x84;
    int x88;
    int x8c, x90, x94;
    int x98, x9c, xa0, xa4;
    int xa8;
    f32 xac, xb0, xb4, xb8;
    int xbc;
};

struct Ctx {
    Rec *x0;
    char x4[0x64];
    V4 x68;
    V4 x78;
    Rgb x88;
    Rgb x8b;
    Rgba x8e;
    char x92[2];
    s32 x94;
    Rgba x98;
    Rgba x9c;
};

struct Self {
    char x0[0x3ee0];
    Rgba x3ee0;
};

struct G7504 {
    char x0[0x1f8];
    char x1f8[0xaa4];
};

extern "C" {
extern G7504 *sda_m7504;
s32 EntLoad_TYPE_85_helper1(const s32 &a, const s32 &b);
void EntLoad_TYPE_85_helper2(f32 a, f32 b, f32 c, f32 d);
void EntLoad_TYPE_85_helper3(void *p, u8 on);
}

extern "C" void *fn_8026cb98(Self *self, Ctx *ctx)
{
    Rec *rec = ctx->x0;

    ctx->x68 = V4(rec->x38);
    ctx->x78 = V4(rec->x44);
    ctx->x88.set(rec->x50, rec->x54, rec->x58);
    ctx->x8b.set(rec->x5c, rec->x60, rec->x64);
    ctx->x8e.set(rec->x68, rec->x6c, rec->x70, rec->x74);
    ctx->x98.set(rec->x8c, rec->x90, rec->x94, 0x80);
    ctx->x94 = EntLoad_TYPE_85_helper1((s32)rec->x88, 1000);
    ctx->x9c.set(rec->x98, rec->x9c, rec->xa0, rec->xa4);
    rec->xb0 *= 1600.0f;
    EntLoad_TYPE_85_helper2(rec->xac, rec->xb0, rec->xb4, rec->xb8);
    Rgba c = { rec->x78, rec->x7c, rec->x80, 0x80 };
    self->x3ee0 = c;
    EntLoad_TYPE_85_helper3(sda_m7504->x1f8, rec->xbc != 0);
    return 0;
}
