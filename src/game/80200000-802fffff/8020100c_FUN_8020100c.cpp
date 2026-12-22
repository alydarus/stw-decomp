/* 8020100c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8020100c */
//CPP
#include "match/ctx.h"

#include "match/plasma.h"
struct Character;
struct CharacterSounds;
extern "C" CharacterSounds D_803af484;
extern Character *sda_m7708;    /* the player */
extern "C" void fn_80204340(CharacterSounds *, int sound, Character *);
extern "C" void fn_802021d4(Pattern_2c4 *, void *, void *, Bolt *, u8 count);
extern "C" void fn_8020100c(Plasma *p, void *from, void *to) {
    p->StopSound();
    fn_80204340(&D_803af484, 27, sda_m7708);
    p->kind = 1;
    p->pattern = &p->pattern1;
    p->count = 8;
    fn_802021d4(&p->pattern1, from, to, p->bolt, p->count);
}
