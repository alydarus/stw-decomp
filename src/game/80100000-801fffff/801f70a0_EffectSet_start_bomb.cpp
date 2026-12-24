/* 801f70a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EffectSet_start_bomb */
//CPP
#include "match/ctx.h"

struct Character;
struct CharacterSounds;
struct SejanusBomb;
struct MissileVolley;
struct Beam;
struct EffectSet { SejanusBomb *x0; MissileVolley *x4; Beam *x8; };
extern "C" CharacterSounds D_803af484;
extern "C" void SoundEvents_PlayOnCharacter(CharacterSounds *, int sound, Character *);
extern "C" void SejanusBomb_start(SejanusBomb *, Character *, Character *);
extern "C" void EffectSet_start_bomb(EffectSet *e, Character *a, Character *b) {
    SoundEvents_PlayOnCharacter(&D_803af484, 136, a);
    SejanusBomb_start(e->x0, a, b);
}
