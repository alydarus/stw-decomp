/* FUN_800473c8 @ 800473c8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, earlier draft fixed after review); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The vector at +0x1d8 is Camera eye (803849c8 +0x1c, "eye" in 8007d114) minus position.
   yaw, char_type and anim follow character_generated.h. The xform cursor starts at +0x64 but the first
   matrix store is at +0x68 (80045404, also 8003fa74). scale multiplies the matrix rows.
 * Twin of 800471f0/800472fc (flags233 at +0x233): unless 0x80, stores the offset to D_803849c8 in +0x1d8; unless
 * 0x10, counts in sda_m74f0 and builds the anim matrix at +0xe0 (+0x40) either from +0x68 scaled by +0x54 with the
 * position as translation (+0x239 0x04) or through 80049d68 (reads f1, f2, r4), then 8007abfc; char type 0x39 ends
 * with 800478b8, the others with 800477d0.
 * Grey-area call: the 0x80 test goes through a const accessor. Evidence: GC 0x800473e8 reloads +0x233 for the clear
 * right after the test's load at 0x800473dc, with no store in between (same reload in 800471f0, 800472fc).
 * Review fix: the matrix is a flat f32[16], so the row pointers r1 = r0 + 4 and r2 = r0 + 8 stay inside the array.
 * Unset read: v1d8.w is left undefined by the 3-float V4 constructor, as in 800472fc. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/game_enums.h"

struct V3 { f32 x, y, z; };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
};
struct M44 { f32 m[16]; };
struct BF { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };

/* sub-object at +0xe0: FUN_80049d68 writes the matrix at +0x40, FUN_8007abfc reads up to +0xd4 */
struct Xe0 { char p[0x40]; M44 m; char p80[0xd8 - 0x80]; };

struct O {
    char p[0x14];
    V3 pos;
    char p20[0x50 - 0x20];
    f32 yaw;
    f32 scale;
    char p58[0x68 - 0x58];
    M44 xform;
    char pa8[0xc4 - 0xa8];
    int char_type;
    char pc8[0xe0 - 0xc8];
    Xe0 anim;
    char p1b8[0x1d8 - 0x1b8];
    V4 to_eye;
    char p1e8[0x233 - 0x1e8];
    BF f233;
    char p234[0x239 - 0x234];
    BF f239;
};
struct G { char p[0x1c]; V3 pos; };

extern "C" G D_803849c8;
extern "C" int sda_m74f0;
extern "C" u8 fn_800477d0(O *o);
extern "C" u8 fn_800478b8(O *o);
extern "C" void FUN_80049d68(Xe0 *o, f32 a, f32 s, const V3 *v);
extern "C" void FUN_8007abfc(Xe0 *o);

static inline u8 f233_b0(const O *o) { return o->f233.b0; }

/* rows 0-2 of m = src, scaled by s, with v as the translation column */
static inline void scale_trans(M44 *m, const M44 *src, f32 s, const V3 *v) {
    f32 *r2, *r1, *r0;
    int i;
    *m = *src;
    r0 = m->m;
    r1 = r0 + 4;
    r2 = r0 + 8;
    for (i = 0; i < 4; i++) {
        r0[i] *= s;
        r1[i] *= s;
        r2[i] *= s;
    }
    r0[3] = v->x;
    r1[3] = v->y;
    r2[3] = v->z;
}

extern "C" void FUN_800473c8(O *o) {
    if (f233_b0(o)) {
        o->f233.b5 = 0;
        return;
    }
    V3 *p = &o->pos;
    o->to_eye = V4(D_803849c8.pos.x - p->x, D_803849c8.pos.y - p->y, D_803849c8.pos.z - p->z);
    if (o->f233.b3) {
        if (o->char_type == CT_LADON)
            fn_800478b8(o);
        else
            fn_800477d0(o);
        return;
    }
    sda_m74f0++;
    if (o->f239.b5)
        scale_trans(&o->anim.m, &o->xform, o->scale, p);
    else
        FUN_80049d68(&o->anim, o->yaw, o->scale, p);
    FUN_8007abfc(&o->anim);
    if (o->char_type == CT_LADON)
        fn_800478b8(o);
    else
        fn_800477d0(o);
}
