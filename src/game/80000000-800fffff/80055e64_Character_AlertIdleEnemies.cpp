/* 80055e64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_AlertIdleEnemies */
/* Field names: character_generated.h; target_uid (match/target_module.h); neighbour_count, neighbour_dist2,
   neighbours (8005d27c / 8005d87c: nearest first); navigator (combat manager as in 800e51bc). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned int u32;
#define D10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct T;
struct G {
    D10(a) D10(b) D10(c) D10(d)
    virtual void e0(); virtual void e1();
    virtual T *get();
};
struct TargetModule { char p[0x2c]; T *target; char p30[0x3c - 0x30]; Bits8 f3c; char p3d[0x98 - 0x3d]; u32 target_uid; };
extern char D_8035b330[];
extern "C" G *EntityManager_get_entity_mapped(char *, u32);
extern "C" {
float fabsf_ptr(float *);
double atan2(double, double);
void Character_notify_ai_of_hit(Character *, Character *, int);
u8 Character_IsSneaking_stub(Character *);
}
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
extern "C" void Character_AlertIdleEnemies(Character *o) {
    Character *e;
    float lim = 64.0f;
    V4 v;
    V4 *pv = &v;
    float *py = &v.y;
    float w;
    for (u32 i = 0; i < o->nearby_count; i++) {
        if (o->nearby_dist2.items[i] >= lim) break;
        e = o->nearby.items[i];
        if (!e->flags235.b1) continue;
        if (!e->activity.data.flags.half.f1) continue;
        CombatManager *a = e->combat_mgr;
        if (!a) continue;
        T *t;
        TargetModule *b = a->navigator;
        if (b->f3c.b4) {
            if (b->target_uid) t = EntityManager_get_entity_mapped(D_8035b330, b->target_uid)->get();
            else t = 0;
        } else {
            t = b->target;
        }
        if (t) continue;
        set3(pv, o->pos.x - e->pos.x, o->pos.y - e->pos.y, o->pos.z - e->pos.z);
        pv->w = w;
        if (fabsf_ptr(py) <= 4.0f) {
            float d = wrap((float)atan2(pv->x, pv->z) - e->yaw, 6.2831855f);
            if (fabsf_ptr(&d) < 1.5707964f) Character_notify_ai_of_hit(e, o, 1);
            else if (o->nearby_dist2.items[i] < 16.0f && !Character_IsSneaking_stub(o)) Character_notify_ai_of_hit(e, o, 1);
        }
    }
}
