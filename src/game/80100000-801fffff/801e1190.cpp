/* 801e1190 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e1190; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Original unset w copies at GC 801e1268-801e129c and 801e1304-801e1334. */
/* 801e1128 stores the projectile as the current order. 801e1a60 selects
   the marker. 801e0480 adds frame time at +0xd8. 801e148c uses the same radius
   and passes target to 80022a8c. Character layout follows w6_types.h.
   80201118 and 80201748 use the same 0x750-byte Plasma layout. */
//CPP
#include "match/ctx.h"

// End of an explosive projectile: clears its state, then, when the owner is within the blast radius, either
// triggers the owner (kind 0xc3, only within 2 units) or damages it and throws it away from the blast.
// Both distance vectors and their copies are held by pointer: the original stores them on the stack (801e1268 to 801e129c and
// 801e1304 to 801e1334) and never reads them back.

typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct Projectile {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual V3 *v36();
    char p4[0x44 - 4];
    float radius;
};
struct Character {
    char p[0x14];
    float pos_x, pos_y, pos_z;
    char p20[0xc0 - 0x20];
    void *power;
    char pc4[0x24c - 0xc4];
    F8 f24c;
    F8 f24d;
    char p24e[0x254 - 0x24e];
    int activityId;
};
struct TacticalModule {
    char p[0x2c];
    Character *owner;
    char p30[0x3c - 0x30];
    int target;
    char p40[0xb0 - 0x40];
    Projectile *order;
    char pb4[0xc0 - 0xb4];
    Projectile *projectile;
    char pc4[4];
    void *marker;
    char pcc[0xd8 - 0xcc];
    float elapsed;
    char pdc[2];
    F8 fde;
};
extern "C" {
struct Plasma { char data[0x750]; };
extern Plasma D_803d6c24[];
int fn_801eda30(void *, int);
void fn_80201118(void *, void *, int);
void Activities_StartImpactInAirFrontOnGround(void *, int, int);
int fn_800468e0(void *, int, int, int);
void fn_80020ddc(void *, V3 *);
void fn_80020d5c(void *, int, int, int);
void fn_801e1190(TacticalModule *o, Projectile *p);
}
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline float sq(float v) { return v * v; }
static inline float lenSq(const V4 *v) { float yy = sq(v->y); float zz = sq(v->z); float xx = sq(v->x); return zz + (xx + yy); }
void fn_801e1190(TacticalModule *o, Projectile *p) {
    float r = p->radius;
    Projectile *t;
    Character *e;
    o->projectile = 0;
    o->fde.a1 = 0;
    o->marker = 0;
    o->fde.a2 = 0;
    o->elapsed = 0.0f;
    t = o->order;
    o->order = 0;
    e = o->owner;
    if (e->activityId == 0xc3) {
        e->f24c.a1 = 1;
        e->f24c.a4 = 1;
        e->f24d.a3 = 1;
    }
    {
        V3 *q = p->v36();
        V4 a;
        V4 b;
        V4 *pa = &a;
        V4 *pb = &b;
        float d;
        e = o->owner;
        set3(pa, e->pos_x - q->x, e->pos_y - q->y, e->pos_z - q->z);
        pb->x = pa->x;
        pb->y = pa->y;
        pb->z = pa->z;
        pb->w = pa->w; /* ORIGINAL READS UNSET VALUE: a.w is never set, copied in the stack stores 801e1268-801e129c / 801e1304-801e1334 (DOL 801e1268; fix for PC port) */
        d = lenSq(pb);
        if (d > r * r) return;
    }
    if (e->activityId == 0xc3) {
        V3 *q = p->v36();
        V4 a;
        V4 b;
        V4 *pa = &a;
        V4 *pb = &b;
        float d;
        e = o->owner;
        set3(pa, e->pos_x - q->x, e->pos_y - q->y, e->pos_z - q->z);
        pb->x = pa->x;
        pb->y = pa->y;
        pb->z = pa->z;
        pb->w = pa->w; /* ORIGINAL READS UNSET VALUE: a.w is never set, copied in the stack stores 801e1268-801e129c / 801e1304-801e1334 (DOL 801e1268; fix for PC port) */
        d = lenSq(pb);
        if (d < 4.0f) {
            if (e->power) fn_801eda30(e->power, 0x32);
            e = o->owner;
            e->f24c.a1 = 1;
            e->f24c.a4 = 1;
            e->f24d.a3 = 1;
            fn_80201118(&D_803d6c24[1], o->owner, 0xb4);
            Activities_StartImpactInAirFrontOnGround(&o->owner->f24c, o->target, 0);
        }
    } else {
        e->f24c.a1 = 1;
        e->f24c.a4 = 1;
        e->f24d.a3 = 1;
        fn_800468e0(o->owner, 0x32, 0, 1);
        if (t) fn_80020ddc(&o->owner->f24c, t->v36());
        else fn_80020d5c(&o->owner->f24c, o->target, 0xf, 0);
    }
}
