/* 802012c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Plasma_StartRadiusPower */
//CPP
#include "match/ctx.h"

#include "match/plasma.h"
struct Character;
struct CharacterSounds;
extern "C" CharacterSounds D_803af484;
extern Character *sda_m7708;    /* the player */
extern "C" void SoundEvents_PlayOnCharacter(CharacterSounds *, int sound, Character *);
extern "C" void RadiusPowerPattern_Start(Pattern_2d4 *, void *);
extern "C" void Plasma_StartRadiusPower(Plasma *p, void *from) {
    p->StopSound();
    SoundEvents_PlayOnCharacter(&D_803af484, 25, sda_m7708);
    p->kind = 2;
    RadiusPowerPattern_Start(&p->pattern2, from);
    p->pattern = &p->pattern2;
    p->count = 0;
}
