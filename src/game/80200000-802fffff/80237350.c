/* 80237350 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80237350 */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x14]; V4 x14; char p24[0x208 - 0x24]; V4 x208; char p218[0x236 - 0x218]; struct F8 flags236; } A;
typedef struct { char p[4]; A *x4; } O;
extern u8 fn_802391d8(O *);
extern u8 fn_80239200(O *);
extern u8 fn_80239188(O *);
extern void fn_8023788c(O *, V4 *);
extern void fn_80237c50(O *, V4 *);
extern void fn_80237e0c(O *, V4 *);
extern void SetMoveGoal__8ActivityFRC4Vec4(O *, V4 *);
void fn_80237350(O *o) {
    V4 v;
    v.x = o->x4->x14.x;
    v.y = o->x4->x14.y;
    v.z = o->x4->x14.z;
    v.w = o->x4->x14.w;
    if (!fn_802391d8(o)) {
        if (o->x4->flags236.a1) {
            v.x = o->x4->x208.x;
            v.y = o->x4->x208.y;
            v.z = o->x4->x208.z;
            v.w = o->x4->x208.w;
        }
        fn_8023788c(o, &v);
        if (fn_80239200(o)) fn_80237e0c(o, &v);
        SetMoveGoal__8ActivityFRC4Vec4(o, &v);
    } else if (fn_80239188(o)) {
        if (o->x4->flags236.a1) {
            v.x = o->x4->x208.x;
            v.y = o->x4->x208.y;
            v.z = o->x4->x208.z;
            v.w = o->x4->x208.w;
        }
        fn_80237c50(o, &v);
        fn_80237e0c(o, &v);
        SetMoveGoal__8ActivityFRC4Vec4(o, &v);
    }
}
