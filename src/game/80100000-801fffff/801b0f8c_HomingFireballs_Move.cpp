/* 801b0f8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HomingFireballs_Move; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801bb320 contains the same update (table 8032f9b0) and the Emitter, Projectile
   and Sprite layouts. 801b7ddc identifies the sound handle. character_generated.h and skeleton_generated.h
   give the bone fields. 801b100c..1020 compares the map entry with bone_count even for the fallback bone 0.
   801b124c/58/60 store xyz at sp+14/18/1c via the same vector view as in 801bb320. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
struct M {
    float m[4][4];
    M() {}
    M(float d) {
        m[0][0] = d; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = d; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = d; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = d;
    }
};
struct Skeleton { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x23]; };
struct Unit { char p[0x188]; Skeleton *skeleton; M *bone_matrices; };
struct V4 { float x, y, z, w; };
struct Projectile {
    V4 pos, vel, prev;
    Projectile *next;
    char p34[0x44 - 0x34];
    Unit *unit;
    char p48[4];
    struct { u32 id; u32 handle; char p8[8]; } sound;
};
struct Sprite { char p[8]; M m; };
struct Emitter {
    char p[8];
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
extern M D_803c76ac;
extern s8 sda_m6940;
extern f32 sda_m6944;
void FxHandle_update(void *, Projectile *);
void ProjectileEmitter_UpdateCollisions(Emitter *, int);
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
extern "C" void HomingFireballs_Move(Emitter *o) {
    float dt = D_80360434.x4;
    Projectile *p;
    if (!sda_m6940) {
        sda_m6944 = 0.1f;
        sda_m6940 = 1;
    }
    p = o->list;
    o->used = 0;
    for (; p; p = p->next) {
        if (p->unit) {
            Skeleton *a = p->unit->skeleton;
            M *tm = (a == 0) ? &D_803c76ac : &p->unit->bone_matrices[(a->bone_map[0] < a->bone_count) ? a->bone_map[0] : a->bone_map[0]];
            float dx = tm->m[0][3] - p->pos.x;
            float dy = tm->m[1][3] - p->pos.y;
            float dz = tm->m[2][3] - p->pos.z;
            float d = dx * dx + dy * dy + dz * dz;
            float sp;
            SqrtIn(d);
            {
                float a2 = p->vel.x * p->vel.x;
                float b2 = p->vel.y * p->vel.y;
                float c2 = p->vel.z * p->vel.z;
                sp = c2 + (a2 + b2);
            }
            SqrtIn(sp);
            {
                float k, inv;
                inv = 1.0f / d;
                k = sda_m6944 * sp;
                float components[4];
                struct V3 { float x, y, z; } *acceleration = (struct V3 *)components;
                acceleration->x = dx * k;
                acceleration->y = dy * k;
                acceleration->z = dz * k;
                {
                    float ux = acceleration->x * inv;
                    float uy = acceleration->y * inv;
                    float uz = acceleration->z * inv;
                    p->vel.x += ux;
                    p->vel.y += uy;
                    p->vel.z += uz;
                }
            }
            {
                float len;
                float a2 = p->vel.x * p->vel.x;
                float b2 = p->vel.y * p->vel.y;
                float c2 = p->vel.z * p->vel.z;
                len = c2 + (a2 + b2);
                SqrtIn(len);
                {
                    float s = sp / len;
                    p->vel.x *= s;
                    p->vel.y *= s;
                    p->vel.z *= s;
                }
            }
            p->prev.x = p->pos.x;
            p->prev.y = p->pos.y;
            p->prev.z = p->pos.z;
            p->prev.w = p->pos.w;
            {
                float dx = p->vel.x * dt;
                float dz = p->vel.z * dt;
                float dyy = p->vel.y * dt;
                p->pos.x += dx;
                p->pos.y += dyy;
                p->pos.z += dz;
            }
        }
        static M ident(1.0f);
        M m = ident;
        m.m[0][3] += p->pos.x;
        m.m[1][3] += p->pos.y;
        m.m[2][3] += p->pos.z;
        o->sprites[o->used].m = m;
        o->used++;
        if (p->sound.handle) FxHandle_update(&p->sound, p);
    }
    ProjectileEmitter_UpdateCollisions(o, 1);
}
