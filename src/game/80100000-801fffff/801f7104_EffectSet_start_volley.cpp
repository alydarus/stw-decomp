/* 801f7104 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EffectSet_start_volley */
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
extern "C" void MissileVolley_start(MissileVolley *, Character *, Character *, int bone);
extern "C" void EffectSet_start_volley(EffectSet *e, Character *a, Character *b, int bone) {
    SoundEvents_PlayOnCharacter(&D_803af484, 135, a);
    MissileVolley_start(e->x4, a, b, bone);
}
