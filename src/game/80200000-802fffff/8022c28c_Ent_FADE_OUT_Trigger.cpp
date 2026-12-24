/* 8022c28c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__12Ent_FADE_OUTFv */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct SceneLighting { char p0[0x1186]; u8 fadingOut, fadingIn; f32 fadeLeft, fadeTime; };
extern "C" SceneLighting D_8038d9e0;
extern "C" void SceneLighting_FadeOut(SceneLighting *, f32 seconds);
/* vtable 0x8033b180 */
struct Ent_FADE_OUT {
    char p0[0x18];
    f32 seconds;
    void Trigger();
};
void Ent_FADE_OUT::Trigger() { SceneLighting_FadeOut(&D_8038d9e0, seconds); }
