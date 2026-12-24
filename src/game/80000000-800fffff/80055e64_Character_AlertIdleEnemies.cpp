/* 80055e64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_AlertIdleEnemies */
/* Field names: character_generated.h; target_uid (match/target_module.h); neighbour_count, neighbour_dist2,
   neighbours (8005d27c / 8005d87c: nearest first); navigator (combat manager as in 800e51bc). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
#define D10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V4 { float x, y, z, w; };
struct T;
struct G {
    D10(a) D10(b) D10(c) D10(d)
    virtual void e0(); virtual void e1();
    virtual T *get();
};
struct BB { char p[0x2c]; T *target; char p30[0x3c - 0x30]; F8 f3c; char p3d[0x98 - 0x3d]; u32 target_uid; };
struct A { char p[0x104]; BB *navigator; };
struct E { char p[0x14]; float pos_x, pos_y, pos_z; char p20[0x50 - 0x20]; float yaw; char p54[0x235 - 0x54]; F8 f235; char p236[0x24c - 0x236]; F8 f24c; char p24d[0x548 - 0x24d]; A *combat_mgr; char p54c[0x570 - 0x54c]; E **neighbours; char p574[4]; float *neighbour_dist2; char p57c[4]; u32 neighbour_count; };
extern char D_8035b330[];
extern "C" G *EntityManager_get_entity_mapped(char *, u32);
extern "C" {
float fabsf_ptr(float *);
double atan2(double, double);
void Character_notify_ai_of_hit(E *, E *, int);
u8 fn_80040be4(E *);
}
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
extern "C" void Character_AlertIdleEnemies(E *o) {
    E *e;
    float lim = 64.0f;
    V4 v;
    V4 *pv = &v;
    float *py = &v.y;
    float w;
    for (u32 i = 0; i < o->neighbour_count; i++) {
        if (o->neighbour_dist2[i] >= lim) break;
        e = o->neighbours[i];
        if (!e->f235.a1) continue;
        if (!e->f24c.a1) continue;
        A *a = e->combat_mgr;
        if (!a) continue;
        T *t;
        BB *b = a->navigator;
        if (b->f3c.a4) {
            if (b->target_uid) t = EntityManager_get_entity_mapped(D_8035b330, b->target_uid)->get();
            else t = 0;
        } else {
            t = b->target;
        }
        if (t) continue;
        set3(pv, o->pos_x - e->pos_x, o->pos_y - e->pos_y, o->pos_z - e->pos_z);
        pv->w = w;
        if (fabsf_ptr(py) <= 4.0f) {
            float d = wrap((float)atan2(pv->x, pv->z) - e->yaw, 6.2831855f);
            if (fabsf_ptr(&d) < 1.5707964f) Character_notify_ai_of_hit(e, o, 1);
            else if (o->neighbour_dist2[i] < 16.0f && !fn_80040be4(o)) Character_notify_ai_of_hit(e, o, 1);
        }
    }
}
