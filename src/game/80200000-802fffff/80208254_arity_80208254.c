/* arity_80208254 @ 80208254  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim40:1) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* Character+0x254 is the activity id (CONTRIBUTING.md, activity id ruling); other names are address names */
struct Flags23a { u8 : 1; u8 b6 : 1; u8 : 6; };
struct Flags24c { u8 : 1; u8 b6 : 1; u8 b5 : 1; u8 : 1; u8 b3 : 1; u8 : 3; };
struct Flags24d { u8 : 3; u8 b4 : 1; u8 : 4; };
struct Character {
    char pad0[0x23a];
    struct Flags23a v23a;
    char pad23b[0x11];
    struct Flags24c v24c;
    struct Flags24d v24d;
    char pad24e[6];
    int activity;
};
struct Obj { char pad0[0x20]; struct Character *character; };
void Activities_StartGetUp(int);
void fn_8002ebcc();

void fn_80208254(struct Obj *obj)
{
    struct Character *character = obj->character;
    int activity = character->activity;
    if (activity != 73 && activity != 198) {
        character->v24c.b6 = 1;
        character->v24c.b3 = 1;
        character->v24d.b4 = 1;
        Activities_StartGetUp((int)obj->character + 588);
    } else if (character->v24c.b5) {
        character->v23a.b6 = 0;
        fn_8002ebcc(obj);
    }
}
