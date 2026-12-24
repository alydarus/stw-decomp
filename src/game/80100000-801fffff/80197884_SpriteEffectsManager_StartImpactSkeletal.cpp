/* 80197884 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_StartImpactSkeletal */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Color { u8 r, g, b; };
struct Vec4 { float x, y, z, w; };
struct Shape { u8 byte[8]; };
class ImpactConfig {
public:
    ImpactConfig() {}
private:
    float a, b, c; u8 shape[8]; Color color; u8 kind; Vec4 place; int x28;
};
/* the constructor, 0x8019d1c0, called on the object made in place */
extern "C" ImpactConfig *__ct__12ImpactConfigFRC5ColorRC5ShapeiRC4Vec4fff(ImpactConfig *, const Color &color, const Shape &shape, int kind, const Vec4 &place, float a, float b, float c);
class ImpactPool { public: void Add(void *slot, const ImpactConfig &light); };
struct SpriteEffectsManager { char p0[0x1f6c]; ImpactPool *lights; };
static const Shape lightShape = { { 0, 0, 0, 4, 8, 0, 0, 0 } };
/* standard placement new. Building the Light over the existing local is allowed by the ruling of 2026-12-19; without it the closest source is 88 to 94 % */
inline void *operator new(unsigned long, void *p) { return p; }
extern "C" void SpriteEffectsManager_StartImpactSkeletal(SpriteEffectsManager *actor, void *slot, const Color *color) {
    ImpactPool *lights = actor->lights;
    if (lights) {
        ImpactConfig l;
        Color c = *color;
        Vec4 v;
        v.x = 1.0f; v.y = 1.0f; v.z = 1.0f;
        lights->Add(slot, *__ct__12ImpactConfigFRC5ColorRC5ShapeiRC4Vec4fff(new (&l) ImpactConfig, c, lightShape, 0, v, 0.25f, 0.5f, 1.0f));
    }
}
