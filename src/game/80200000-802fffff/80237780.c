/* 80237780 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80237780 */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;
typedef struct { char p[4]; V3 *x4; char p8[0x18 - 8]; float x18; } S;
typedef struct { char p[8]; int x8; S *xc[1]; } A;
typedef struct { char p[0x14]; V4 v; char p24[0x184 - 0x24]; float x184; A *skeleton; char p18c[0x194 - 0x18c]; int anim_frame; char p198[0x1ac - 0x198]; int anim_id; char p1b0[0x224 - 0x1b0]; float x224; } E;
typedef struct { char p[4]; E *x4; } O;
extern u8 fn_80239318(O *);
extern void SetMoveGoal__8ActivityFRC4Vec4(O *, V4 *);
float fn_80237780(O *o, u8 f) {
    V4 v;
    v.x = o->x4->v.x;
    v.y = o->x4->v.y;
    v.z = o->x4->v.z;
    v.w = o->x4->v.w;
    if (o->x4->anim_id == 0 || fn_80239318(o)) return v.y;
    {
        A *a;
        S *s;
        E *e;
        e = o->x4;
        a = e->skeleton;
        s = a->xc[e->anim_id];
        if (f) {
            v.y += s->x18 * e->x184;
        } else {
            v.y += e->x184 * (s->x4[a->x8 * (e->anim_frame + 1)].y - s->x4[a->x8].y);
        }
    }
    if (v.y < o->x4->x224) v.y = o->x4->x224;
    SetMoveGoal__8ActivityFRC4Vec4(o, &v);
    return v.y;
}
