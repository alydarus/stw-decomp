/* 801b0b8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b0b8c; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801bb320 (projectiles.cpp at 8032f950) includes the same 801b0b8c update with
 * Emitter, Projectile and Sprite layouts. 8018072c takes the sound and current position.
 * GC 801b0da4 stores the float at sp+8 and 801b0dac reads its bits as an integer.
 * 801b0e10 divides by the length without a zero check. */
//CPP
#include "match/ctx.h"

struct M44 {
    float m[4][4];
    M44() {}
    M44(float d) {
        m[0][0] = d; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = d; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = d; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = d;
    }
};

struct V4 { float x, y, z, w; };
struct Range;
struct Sound {
    u32 id;
    Range *range;
    char p8[8];
};
struct Projectile {
    V4 pos, vel, prev;
    Projectile *next;
    char p34[4];
    float yaw, pitch;
    char p40[0x4c - 0x40];
    Sound sound;
};
struct Sprite {
    char p0[8];
    M44 m;
};
struct Emitter {
    u32 count;
    int kind;
    int used;
    Sprite *sprites;
    char p10[8];
    Projectile *list;
    char p1c[0xc];
    float gravity;
};
struct DT { float x0, x4; char p8[8]; };
extern DT D_80360434;
extern "C" {
double __frsqrte(double);
extern f32 D_804782E0[];
void fn_8018072c(Sound *, const V4 *);
void fn_801b1948(Emitter *, int);
double fn_802d1e80(double);
double fn_802d17a8(double);
double fn_802d1d10(double);
}
static inline void SqrtIn(f32 &x)
{
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        x = (f32)(x * guess);
    } else if (x < 0.0) {
        x = D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) x = D_804782E0[0];
    }
}
extern "C" void fn_801b0b8c(Emitter *o) {
    float dt = D_80360434.x4;
    float g = 0.5f * o->gravity;
    float drop, dv;
    Projectile *p;
    drop = dt * (g * dt);
    dv = o->gravity * dt;
    static M44 ident(1.0f);
    M44 m = ident;
    p = o->list;
    o->used = 0;
    for (; p; p = p->next) {
        p->prev = p->pos;
        {
            float dx = p->vel.x * dt;
            float dz = p->vel.z * dt;
            float stepY = p->vel.y * dt;
            p->pos.x += dx;
            p->pos.y += stepY;
            p->pos.z += dz;
        }
        p->pos.y += drop;
        p->vel.y += dv;
        {
            float vx = p->vel.x, vy = p->vel.y, vz = p->vel.z;
            float len = vx * vx + vy * vy + vz * vz;
            SqrtIn(len);
            {
                float inv = 1.0f / len;
                vy = vy * inv;
            }
            p->pitch = -(f32)fn_802d1e80(vy);
        }
        {
            float pa = p->pitch;
            float ya = p->yaw;
            float sp = (f32)fn_802d17a8(pa);
            float cp = (f32)fn_802d1d10(pa);
            float sy = (f32)fn_802d17a8(ya);
            float cy = (f32)fn_802d1d10(ya);
            m.m[0][0] = sy;
            m.m[0][1] = cy * cp;
            m.m[0][2] = cy * sp;
            m.m[0][3] = 0.0f;
            m.m[1][0] = 0.0f;
            m.m[1][1] = sp;
            m.m[1][2] = -cp;
            m.m[1][3] = 0.0f;
            m.m[2][0] = -cy;
            m.m[2][1] = sy * cp;
            m.m[2][2] = sy * sp;
            m.m[0][3] = p->pos.x;
            m.m[1][3] = p->pos.y;
            m.m[2][3] = p->pos.z;
        }
        o->sprites[o->used].m = m;
        o->used++;
        if (p->sound.range) fn_8018072c(&p->sound, &p->pos);
    }
    fn_801b1948(o, 1);
}
