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
#include "include/shared/limits.h"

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
    V3 sun_pos;
    V3 sun_target;
    int sun_r, sun_g, sun_b;
    int ambient_r, ambient_g, ambient_b;
    int shadow_r, shadow_g, shadow_b, shadow_a;
    int text_r, text_g, text_b;    /* 800db568 */
    int x84;
    int fog;
    int fog_r, fog_g, fog_b;
    int base_r, base_g, base_b, base_a;
    int xa8;
    f32 cloud_height, cloud_scale, cloud_speed, cloud_angle;    /* 800ee1ec */
    int show_radar;
};

struct Ctx {
    Rec *record;
    char x4[0x64];
    V4 sun_pos;
    V4 sun_target;
    Rgb sun;
    Rgb ambient;
    Rgba shadow;
    char x92[2];
    s32 fog;
    Rgba fog_colour;
    Rgba base;
};

struct Self {
    char x0[ENTITY_MANAGER_AT(0x3ee0)];
    Rgba text_colour;
};

struct G7504 {
    char x0[0x1f8];
    char radar[0xaa4];
};

extern "C" {
extern G7504 *sda_m7504;
s32 MinIntRef(const s32 &a, const s32 &b);
void Clouds_SetParameters(f32 a, f32 b, f32 c, f32 d);
void Radar_SetShown(void *p, u8 on);
}

extern "C" void *EntLoad_WORLDSPAWN2(Self *self, Ctx *ctx)
{
    Rec *rec = ctx->record;

    ctx->sun_pos = V4(rec->sun_pos);
    ctx->sun_target = V4(rec->sun_target);
    ctx->sun.set(rec->sun_r, rec->sun_g, rec->sun_b);
    ctx->ambient.set(rec->ambient_r, rec->ambient_g, rec->ambient_b);
    ctx->shadow.set(rec->shadow_r, rec->shadow_g, rec->shadow_b, rec->shadow_a);
    ctx->fog_colour.set(rec->fog_r, rec->fog_g, rec->fog_b, 0x80);
    ctx->fog = MinIntRef((s32)rec->fog, 1000);
    ctx->base.set(rec->base_r, rec->base_g, rec->base_b, rec->base_a);
    rec->cloud_scale *= 1600.0f;
    Clouds_SetParameters(rec->cloud_height, rec->cloud_scale, rec->cloud_speed, rec->cloud_angle);
    Rgba c = { rec->text_r, rec->text_g, rec->text_b, 0x80 };
    self->text_colour = c;
    Radar_SetShown(sda_m7504->radar, rec->show_radar != 0);
    return 0;
}
