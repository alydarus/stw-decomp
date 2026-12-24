/* 80278458 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterFireParticle_Update_b */
//CPP
#include "match/ctx.h"

struct V3 {
    float x, y, z;
    V3() {}
    V3(float X, float Y, float Z) : x(X), y(Y), z(Z) {}
    V3 operator*(float k) const { return V3(x * k, y * k, z * k); }
    V3 operator+(const V3 &b) const { return V3(x + b.x, y + b.y, z + b.z); }
};
#define SHARED_OWN_V3
#include "match/character_fire_effect.h"
extern "C" void SpriteSheet_GetFrameRect(const SpriteSheet *, int, SpriteUv *);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
extern "C" int CharacterFireParticle_Update_b(FireMote *o, const V3 *v, const SpriteSheet *sheet, u8 flag, float s);
int CharacterFireParticle_Update_b(FireMote *o, const V3 *v, const SpriteSheet *sheet, u8 flag, float s) {
    float a = (float)o->life / (float)o->start_life;
    SpriteVertex *p = &o->slot->block->vertex[o->slot->first];
    float x = o->vel.x, y = o->vel.y, z = o->vel.z;
    {
        V3 c(x, y, z);
        V3 t = c * s + *v * a;
        p->x = p->x + t.x;
        p->y = p->y + t.y;
        p->z = p->z + t.z;
    }
    if (flag) {
        u8 k;
        if (o->life <= o->fade) k = rndi((float)o->life * ((float)o->alpha / (float)o->fade));
        else k = o->alpha;
        o->size = rndi((float)o->size * o->shrink);
        {
            float sc = o->drag;
            o->vel.x = x * sc;
            o->vel.y = y * sc;
            o->vel.z = z * sc;
        }
        p->size = (o->size << 16) | o->size;
        SpriteColourAt(o->slot, 0)->a = k;
        if (--o->life == 0) return 0;
        o->phase += 0x8000;
        if (o->phase > 0xf00) o->phase -= 0xf00;
        SpriteSheet_GetFrameRect(sheet, o->phase >> 8, SpriteUvAt(o->slot, 0));
    }
    return 1;
}
