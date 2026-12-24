/* 801976f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_StartImpactZombieRise_b */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Color { u8 r, g, b; };
struct Vec4 {
    float x, y, z, w;
};
/* seven bytes that the constructor spreads over the light (read at 0x8019d1dc..0x8019d1f4) */
struct Shape { u8 byte[8]; };
/* one light of an effect (constructor 0x8019d1c0, 0x2c bytes on the caller's stack) */
class ImpactConfig {
public:
    ImpactConfig(const Color &color, const Shape &shape, int kind, const Vec4 &place, float a, float b, float c);
private:
    float a, b, c;
    u8 shape[8];
    Color color;
    u8 kind;
    Vec4 place;
    int x28;
};
/* keeps the lights of one object */
class ImpactPool {
public:
    void Add(void *slot, const ImpactConfig &light);    /* 0x8019d66c */
};
struct SpriteEffectsManager {
    char p0[0x1f6c];
    ImpactPool *lights;
};
static const Color lightColor = { 0x35, 0x2c, 0x1a };
static const Shape lightShape = { { 0, 8, 0, 8, 0, 0, 0, 0 } };
extern "C" void SpriteEffectsManager_StartImpactZombieRise_b(SpriteEffectsManager *actor, void *slot, const Vec4 *place) {
    ImpactPool *lights = actor->lights;
    if (lights) {
        lights->Add(slot, ImpactConfig(Color(lightColor), lightShape, 1, *place, 0.1f, 0.5f, 1.0f));
    }
}
