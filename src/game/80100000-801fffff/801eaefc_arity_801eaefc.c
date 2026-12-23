/* arity_801eaefc @ 801eaefc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim18:4) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* sets four mode bits of the byte at +0x28, then hands on to fn_801ea860 (twin: 801eaefc / 801eaf54) */
typedef struct Obj801eaefc {
    u8 x0[0x28];
    u8 bit7 : 1;
    u8 bit6 : 1;
    u8 bit5 : 1;
    u8 bit4 : 1;
    u8 x28_lo : 4;
} Obj801eaefc;
void fn_801ea860(Obj801eaefc *, int, int, int, f32 unused, f32 speed);
void fn_801eaefc(Obj801eaefc *obj, int arg1, int arg2, int arg3, f32 unused, f32 speed) {
    obj->bit7 = 1;
    obj->bit6 = 1;
    obj->bit4 = 1;
    obj->bit5 = 0;
    fn_801ea860(obj, arg1, arg2, arg3, unused, speed);
}
