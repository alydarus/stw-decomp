/* FixedFocus_Update @ 80168c28  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
/* unless in state 3 (+0x34), hands the vector at +4 to 80163a2c */
typedef struct Obj34 { u8 x0[4]; f32 point[4]; u8 x14[0x34 - 0x14]; s32 kind;    /* of the target, 8016399c */ } Obj34;
void fn_80163a2c(Obj34 *, f32 *);
void FixedFocus_Update(Obj34 *o) {
    if (o->kind != 3) {
        fn_80163a2c(o, o->point);
    }
}
