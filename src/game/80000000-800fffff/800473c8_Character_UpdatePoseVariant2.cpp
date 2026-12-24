/* Character_UpdatePoseVariant2 @ 800473c8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, earlier draft fixed after review)
 * Twin of 800471f0/800472fc (flags233 at +0x233): unless 0x80, stores the offset to D_803849c8 in +0x1d8; unless
 * 0x10, counts in sda_m74f0 and builds the anim matrix at +0xe0 (+0x40) either from +0x68 scaled by +0x54 with the
 * position as translation (+0x239 0x04) or through 80049d68 (reads f1, f2, r4), then 8007abfc; char type 0x39 ends
 * with 800478b8, the others with 800477d0.
 * Grey-area call: the 0x80 test goes through a const accessor. Evidence: GC 0x800473e8 reloads +0x233 for the clear
 * right after the test's load at 0x800473dc, with no store in between (same reload in 800471f0, 800472fc).
 * Review fix: the matrix is a flat f32[16], so the row pointers r1 = r0 + 4 and r2 = r0 + 8 stay inside the array.
 * Unset read: v1d8.w is left undefined by the 3-float V4 constructor, as in 800472fc. */
/* Field names: anim, char_type, yaw (character_generated.h); scale (800473c8 scales the matrix by it). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct OwnM44 { f32 m[16]; };

/* sub-object at +0xe0: Matrix_SetYawScaleTranslate writes the matrix at +0x40, ActorAnimView_BuildPose reads up to +0xd4 */

struct G { char p[0x1c]; V3 pos; };

extern "C" G D_803849c8;
extern "C" int sda_m74f0;
extern "C" u8 Character_TestVisible(Character *o);
extern "C" u8 Character_TestVisibleWide(Character *o);
extern "C" void Matrix_SetYawScaleTranslate(AnimPlayer *o, f32 a, f32 s, const V3 *v);
extern "C" void ActorAnimView_BuildPose(AnimPlayer *o);

static inline u8 f233_b0(const Character *o) { return o->flags233.b0; }

/* rows 0-2 of m = src, scaled by s, with v as the translation column */
static inline void scale_trans(OwnM44 *m, const OwnM44 *src, f32 s, const V3 *v) {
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

extern "C" void Character_UpdatePoseVariant2(Character *o) {
    if (f233_b0(o)) {
        o->flags233.b5 = 0;
        return;
    }
    V3 *p = &(*(V3 *)&o->pos);
    o->to_eye = V4(D_803849c8.pos.x - p->x, D_803849c8.pos.y - p->y, D_803849c8.pos.z - p->z);
    if (o->flags233.b3) {
        if (o->char_type == 0x39)
            Character_TestVisibleWide(o);
        else
            Character_TestVisible(o);
        return;
    }
    sda_m74f0++;
    if (o->flags239.b5)
        scale_trans(&(*(OwnM44 *)&o->anim.matrix), &(*(OwnM44 *)&o->xform), o->scale, p);
    else
        Matrix_SetYawScaleTranslate(&o->anim, o->yaw, o->scale, p);
    ActorAnimView_BuildPose(&o->anim);
    if (o->char_type == 0x39)
        Character_TestVisibleWide(o);
    else
        Character_TestVisible(o);
}
