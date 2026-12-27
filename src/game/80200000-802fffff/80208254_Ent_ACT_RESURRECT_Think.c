/* Think__17Ent_ACT_RESURRECTFv @ 80208254  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim40:1) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
/* Character+0x254 is the activity id (CONTRIBUTING.md, activity id ruling); other names are address names */
struct Flags23a { u8 : 1; u8 b6 : 1; u8 : 6; };
struct Flags24d { u8 : 3; u8 b4 : 1; u8 : 4; };
struct Obj { char pad0[0x20]; struct Character *character; };
void Activities_StartGetUp(ActivitySlot *);
void CharacterOrder_Finish();

void Think__17Ent_ACT_RESURRECTFv(struct Obj *obj)
{
    struct Character *character = obj->character;
    int activity = character->activity.data.id;
    if (activity != 73 && activity != 198) {
        character->activity.data.flags.half.f1 = 1;
        character->activity.data.flags.half.f4 = 1;
        character->activity.data.flags.half.f11 = 1;
        Activities_StartGetUp(&obj->character->activity);
    } else if (character->activity.data.flags.half.f2) {
        character->flags23a.b1 = 0;
        CharacterOrder_Finish(obj);
    }
}
