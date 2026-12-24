/* 8020c4f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AmbientSlots_SetColour */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct Colour { u8 r, g, b, a; } Colour;
typedef struct Vec4 { float x, y, z, w; } Vec4;
extern Colour D_803dea68[];       /* tint of each light slot */
static inline int Round(float f) { return f >= 0.0f ? (int)(0.5f + f) : (int)(f - 0.5f); }
static inline void SetTint(int slot, const Colour *c) {
    D_803dea68[slot].r = c->r;
    D_803dea68[slot].g = c->g;
    D_803dea68[slot].b = c->b;
    D_803dea68[slot].a = c->a;
}
/* keeps a light's colour as bytes; what is too bright becomes 255 */
void AmbientSlots_SetColour(int slot, const Vec4 *light) {
    Colour c = { 0, 0, 0, 255 };
    c.r = Round(light->x);
    c.g = Round(light->y);
    c.b = Round(light->z);
    if (light->x > 255.0f) c.r = 255;
    if (light->y > 255.0f) c.g = 255;
    if (light->z > 255.0f) c.b = 255;
    if (light->w > 255.0f) c.a = 255;
    SetTint(slot, &c);
}
