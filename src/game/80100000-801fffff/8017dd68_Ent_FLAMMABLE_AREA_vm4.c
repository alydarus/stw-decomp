/* Ent_TYPE_57_vm4 @ 8017dd68  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
typedef struct Flammable { u8 x0[0x24]; u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } Flammable;
void fn_80066724(Flammable *, int);
void fn_8017dd68(Flammable *e) {
    fn_80066724(e, e->b0);
}
