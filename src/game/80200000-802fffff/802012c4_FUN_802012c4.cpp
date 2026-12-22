/* 802012c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802012c4 */
//CPP
#include "match/ctx.h"

#include "match/plasma.h"
struct Character;
struct CharacterSounds;
extern "C" CharacterSounds D_803af484;
extern Character *sda_m7708;    /* the player */
extern "C" void fn_80204340(CharacterSounds *, int sound, Character *);
extern "C" void fn_802027e4(Pattern_2d4 *, void *);
extern "C" void fn_802012c4(Plasma *p, void *from) {
    p->StopSound();
    fn_80204340(&D_803af484, 25, sda_m7708);
    p->kind = 2;
    fn_802027e4(&p->pattern2, from);
    p->pattern = &p->pattern2;
    p->count = 0;
}
