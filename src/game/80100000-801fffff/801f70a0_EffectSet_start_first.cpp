/* 801f70a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EffectSet_start_first */
//CPP
#include "match/ctx.h"

struct Character;
struct CharacterSounds;
struct Effect_801F7218;
struct Effect_801F75C4;
struct Effect_801F7FD4;
struct EffectSet { Effect_801F7218 *x0; Effect_801F75C4 *x4; Effect_801F7FD4 *x8; };
extern "C" CharacterSounds D_803af484;
extern "C" void fn_80204340(CharacterSounds *, int sound, Character *);
extern "C" void Effect_801F7218_start(Effect_801F7218 *, Character *, Character *);
extern "C" void EffectSet_start_first(EffectSet *e, Character *a, Character *b) {
    fn_80204340(&D_803af484, 136, a);
    Effect_801F7218_start(e->x0, a, b);
}
