/* Actab_Ladon171_set_course_v2 @ 801eaf54  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim18:4) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
/* sets four mode bits of the byte at +0x28, then hands on to Actab_Ladon171_set_course (twin: 801eaefc / 801eaf54) */
typedef struct Obj801eaf54 {
    ActivityData base; char p10[0x28 - 0x10];
    u8 bit7 : 1;
    u8 bit6 : 1;
    u8 bit5 : 1;
    u8 bit4 : 1;
    u8 x28_lo : 4;
} Obj801eaf54;
void Actab_Ladon171_set_course(Obj801eaf54 *, int, void *, void *, f32 unused, f32 speed);
void Actab_Ladon171_set_course_v2(Obj801eaf54 *obj, int arg1, void *arg2, void *arg3, f32 unused, f32 speed) {
    obj->bit7 = 0;
    obj->bit6 = 1;
    obj->bit4 = 0;
    obj->bit5 = 0;
    Actab_Ladon171_set_course(obj, arg1, arg2, arg3, unused, speed);
}
