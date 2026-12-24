/* 80293a18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessSteamParticle_Update__FP1PUcf */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
    V3 operator-(const V3 &v) const { return V3(x - v.x, y - v.y, z - v.z); }
    V3 operator*(const float &f) const { return V3(x * f, y * f, z * f); }
    friend V3 operator+(const V3 &a, const V3 &v) { return V3(v.x + a.x, v.y + a.y, v.z + a.z); }
    void operator+=(const V3 &v) { x += v.x; y += v.y; z += v.z; }
};
struct VX { V3 p; int c; };
struct Q { char p[0x143]; u8 a; };
struct S { VX *base; u16 x4; u16 idx; };
struct T { char p[0x14]; V3 pos; char p20[0x58 - 0x20]; V3 old; };
struct P {
    V3 vel;
    float damp;
    T *tgt;
    S *s;
    float grav;
    u8 a1c, life, max, fade;
    u16 c0, c1;
};
static inline int rnd(float x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
int PriestessSteamParticle_Update(P *p, u8 doLife, float dt)
{
    float t = 1.0f - (float)p->life / (float)p->max;
    VX *v = &p->s->base[p->s->idx];
    v->p += p->vel * dt + (p->tgt->pos - p->tgt->old) * (0.25f * t + 0.75f);
    if (doLife) {
        if (--p->life) {
            float dm = p->damp;
            u8 fade, age;
            Q *dst;
            int c;
            p->vel.y = p->vel.y - p->grav;
            p->vel.x *= dm;
            p->vel.y *= dm;
            p->vel.z *= dm;
            fade = p->fade;
            dst = (Q *)((int *)p->s->base + p->s->idx);
            age = p->max - p->life;
            if (age < fade) {
                dst->a = rnd((float)age * ((float)p->a1c / (float)fade));
            } else {
                u8 a = p->a1c;
                dst->a = a - (u8)rnd(((float)a / (float)(u8)(p->max - p->fade)) * (float)(age - fade));
            }
            c = p->c0 + rnd(t * (float)(p->c1 - p->c0));
            v->c = c | (c << 16);
        } else {
            v->c = -1;
            return 0;
        }
    }
    return 1;
}
