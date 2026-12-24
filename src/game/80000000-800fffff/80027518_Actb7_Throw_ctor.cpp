/* 80027518 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__11Actb7_ThrowFP9CharacterP9CharacterP2Tg */
/* Field names: character_generated.h; activity_flags, activity_flags2 (8003fa74 +0x24c..0x2cc). */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
#include "match/FP/act1t/act1.h"
typedef unsigned char u8;
typedef unsigned short u16;
struct T16 { u16 a : 6, st : 4, c : 6; };
struct HX { char p[0x658]; float x658; };
struct H { char p[6]; unsigned short x6; char p8[0x188 - 8]; HX *skeleton; char p18c[0x24c - 0x18c]; B8 activity_flags; B8 activity_flags2; char p24e[0x548 - 0x24e]; void *combat_mgr; };
struct Tg {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual V4 *pos(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual Character *owner();
};
struct CombatActivity {
    unsigned short flags; Character *owner; int id;
    virtual ~CombatActivity();
    float x10; float x14; H *x18; int x1c; char p20[0x34 - 0x20]; unsigned char x34; char p35[3]; unsigned char x38, x39; B8 x3a; unsigned char x3b;
    char p3c[0x44 - 0x3c]; int x44; B8 x48;
    Tg *x4c; char p50[0x58 - 0x50]; u8 x58; char p59[0x60 - 0x59]; B8 x60;
    B8 &bf() { return *(B8 *)this; }
    CombatActivity(Character *o, int n, Character *h, const V4 *z);
};
struct CombatActivity2 : CombatActivity {
    CombatActivity2(Character *o, Character *h) : CombatActivity(o, 0xb7, h, 0) { x48.b0 = 0; o->f235.b5 = 0; }
    virtual ~CombatActivity2();
};
struct Actb7_Throw : CombatActivity2 { Actb7_Throw(Character *o, Character *h, Tg *t); virtual ~Actb7_Throw(); };
extern "C" double atan2(double, double);
extern "C" float fabsf_ptr(float *);
extern "C" void Activities_StartThrown(B8 *, Character *, int, int);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
Actb7_Throw::Actb7_Throw(Character *o, Character *h, Tg *t) : CombatActivity2(o, h) {
    Actb7_Throw *x = this;
    x->x60.b0 = 0;
    x->owner->f30c.b1 = 1;
    x->x4c = 0;
    if (t && t->owner() != h) {
        V4 *p = t->pos();
        float dx, dy, dz;
        dy = p->y - h->v.y;
        dx = p->x - h->v.x;
        dz = p->z - h->v.z;
        if (dx * dx + dy * dy + dz * dz > 25.0f) x->x4c = t;
    }
    x->bf().b2 = 0;
    x->bf().b1 = 0;
    x->x48.b0 = 0;
    x->x14 = 0.0f;
    x->x44 = 0x42;
    if (o->char_type == 9 && h) {
        float ang = (float)atan2(h->v.x - x->owner->v.x, h->v.z - x->owner->v.z);
        float a = wrap(ang - x->owner->yaw, 6.2831855f);
        if (fabsf_ptr(&a) > 1.5707964f) x->x44 = 0x46;
    }
    loop(x->owner, x->x44);
    ((T16 *)x)->st = 0;
    x->x58 = 0;
    x->owner->f5d0.b5 = 1;
    x->owner->f5d0.b6 = 1;
    if (x->owner->char_type == 0x2f || x->owner->char_type == 9) x->owner->f5d0.b7 = 1;
    {
        H *q = x->x18;
        if (q->combat_mgr) {
            q->activity_flags.b1 = 1;
            q->activity_flags.b4 = 1;
            q->activity_flags2.b3 = 1;
            Activities_StartThrown(&x->x18->activity_flags, x->owner, 0, 1);
        }
    }
}
