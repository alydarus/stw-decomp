/* 8020100c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Plasma_StartShieldBolt */
//CPP
#include "match/ctx.h"

#include "match/plasma.h"
struct Character;
struct CharacterSounds;
extern "C" CharacterSounds D_803af484;
extern Character *sda_m7708;    /* the player */
extern "C" void SoundEvents_PlayOnCharacter(CharacterSounds *, int sound, Character *);
extern "C" void ShieldBoltPattern_Start(Pattern_2c4 *, void *, void *, Bolt *, u8 count);
extern "C" void Plasma_StartShieldBolt(Plasma *p, void *from, void *to) {
    p->StopSound();
    SoundEvents_PlayOnCharacter(&D_803af484, 27, sda_m7708);
    p->kind = 1;
    p->pattern = &p->pattern1;
    p->count = 8;
    ShieldBoltPattern_Start(&p->pattern1, from, to, p->bolt, p->count);
}
