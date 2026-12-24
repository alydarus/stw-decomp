/* 8014c380 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014c380 */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Character { char p0[0x233]; Bits flags233; };
struct HydraPlan {
    char p0[0x3c];
    u8 x3c;
};
/* vtable 0x80323fb8 */
struct Object_80323fb8 {
    char p0[0x44];
    int number;
    Character *inside;
};
extern "C" u8 Entity_is_enabled(Object_80323fb8 *);
extern "C" HydraPlan *fn_80155e18();
/* a character touches the object: it is remembered, or forgotten when there already was one */
extern "C" void fn_8014c380(Object_80323fb8 *o, Character *c, u8 tell) {
    if (!Entity_is_enabled(o)) return;
    if (!c) return;
    if (c && !c->flags233.b1) {    /* c is tested twice in the DOL (0x8014c3ac, 0x8014c3b0), as in 8014c514 */
        if (o->inside) o->inside = 0;
        else o->inside = c;
        int number = o->number;
        HydraPlan *plan = fn_80155e18();
        if (tell) plan->x3c = number - 1;
    }
}
