/* 80200ee4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80200ee4 */
//CPP
#include "match/ctx.h"

#include "match/plasma.h"
struct Character;
struct CharacterSounds;
extern "C" CharacterSounds D_803af484;
extern Character *sda_m7708;    /* the player */
extern "C" void fn_80204340(CharacterSounds *, int sound, Character *);
extern "C" void fn_802019e8(Pattern_2b8 *, void *, Bolt *, u8 count);
extern "C" void fn_80200ee4(Plasma *p, void *from) {
    p->StopSound();
    fn_80204340(&D_803af484, 24, sda_m7708);
    p->kind = 0;
    p->pattern = &p->pattern0;
    p->count = 4;
    fn_802019e8(&p->pattern0, from, p->bolt, p->count);
}
