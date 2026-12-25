/* 8022c384 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__11Ent_FADE_INFv */
//CPP
#include "match/as_ent_classes.h"
struct EntityInterface;

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct SceneLighting { char p0[0x1186]; u8 fadingOut, fadingIn; f32 fadeLeft, fadeTime; };
extern "C" SceneLighting D_8038d9e0;
extern "C" void SceneLighting_FadeIn(SceneLighting *, f32 seconds);
/* vtable 0x8033b060 */
/* the shared class with the member function of this file */
struct Ent_FADE_IN : Shared_Ent_FADE_IN {
    void Trigger(EntityInterface *);
};
void Ent_FADE_IN::Trigger(EntityInterface *) { SceneLighting_FadeIn(&D_8038d9e0, seconds); }
