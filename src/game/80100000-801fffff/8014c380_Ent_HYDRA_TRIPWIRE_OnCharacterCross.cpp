/* 8014c380 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_HYDRA_TRIPWIRE_OnCharacterCross */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct HydraPlan {
    char p0[0x3c];
    u8 place;
};
/* vtable 0x80323fb8 */
struct Object_80323fb8 {
    char p0[0x44];
    int number;
    Character *inside;
};
extern "C" u8 Entity_is_enabled(Object_80323fb8 *);
extern "C" HydraPlan *HydraHeads_Get();
/* a character touches the object: it is remembered, or forgotten when there already was one */
extern "C" void OnCharacterCross__18Ent_HYDRA_TRIPWIREFP9CharacterUc(Object_80323fb8 *o, Character *c, u8 tell) {
    if (!Entity_is_enabled(o)) return;
    if (!c) return;
    if (c && !c->flags233.b1) {    /* c is tested twice in the DOL (0x8014c3ac, 0x8014c3b0), as in 8014c514 */
        if (o->inside) o->inside = 0;
        else o->inside = c;
        int number = o->number;
        HydraPlan *plan = HydraHeads_Get();
        if (tell) plan->place = number - 1;
    }
}
