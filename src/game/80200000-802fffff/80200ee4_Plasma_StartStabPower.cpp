/* 80200ee4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Plasma_StartStabPower */
//CPP
#include "match/ctx.h"

#include "match/plasma.h"
struct Character;
struct CharacterSounds;
extern "C" CharacterSounds D_803af484;
extern Character *sda_m7708;    /* the player */
extern "C" void SoundEvents_PlayOnCharacter(CharacterSounds *, int sound, Character *);
extern "C" void StabPowerPattern_Start(Pattern_2b8 *, void *, Bolt *, u8 count);
extern "C" void Plasma_StartStabPower(Plasma *p, void *from) {
    p->StopSound();
    SoundEvents_PlayOnCharacter(&D_803af484, 24, sda_m7708);
    p->kind = 0;
    p->pattern = &p->pattern0;
    p->count = 4;
    StabPowerPattern_Start(&p->pattern0, from, p->bolt, p->count);
}
