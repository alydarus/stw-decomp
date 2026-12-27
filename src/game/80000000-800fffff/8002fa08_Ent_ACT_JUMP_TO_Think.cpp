/* Think__15Ent_ACT_JUMP_TOFv @ 8002fa08  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: flags239, order_cur, yaw (character_generated.h); squad_filter (8002eb34 compares both);
   activity_flags, activity_id (8003fa74 +0x24c..0x2cc); order_default (80044474); end_activity (80048e18 takes it as
   the activity to start at the end); order_flags (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
/* class: the loader switch of 80067ad0 sends entity type 83 to 8026ca68, which builds the class of vtable 80313df4;
   Xbox switch 138791, case 136d3e, names type 83 ET_ACT_JUMP_TO.
   Think: slot +0x120, the only activity call of 80043dc8, whose text is "CHARACTER::think.  Activity has no owning character". */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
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
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); } };
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct Cam {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual V4 *pos();
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual f32 fa8();
};
struct Order;
struct Order {
    char p0[0x1c];
    Bits8 order_flags;
    char p1d[0x20 - 0x1d];
    Character *owner;
    char p24[0x50 - 0x24];
    void *squad_filter;
    u8 jumped;
    char p55[0x5c - 0x55];
    Cam *entity;
    char p60[0x70 - 0x60];
    int end_activity;
};
extern "C" int sda_m7030;
extern "C" const f32 sda2_m7c68, sda2_m7c6c, sda2_m7c64;
extern "C" u8 Walk_IsMoveOver(int *, Character *);
extern "C" void Turn__4WalkFP9Characterif(int *, Character *, int, f32);
extern "C" void Character_StartIdle(Character *, int);
extern "C" void Entity_trigger_target_as_self(Order *);
extern "C" void Character_SetOrder(Character *, void *, int);
extern "C" double atan2(double, double);
extern "C" void Activities_StartJump(Bits8 *, V3 *);
extern "C" void Think__15Ent_ACT_JUMP_TOFv(Order *s) {
    Character *a = s->owner;
    u8 ok = 0;
    if (a->activity.data.flags.half.f2 || a->activity.data.flags.half.f1) ok = 1;
    if (!ok) return;
    if (s->jumped) {
        if (a->activity.data.id == 5) {
            s->entity->fa8();
            if (!Walk_IsMoveOver(&sda_m7030, s->owner)) return;
            Character_StartIdle(s->owner, s->end_activity);
            s->order_flags.b1 = 0;
            a = s->owner;
            if (s->squad_filter) a->flags239.b3 = 1;
            Entity_trigger_target_as_self(s);
            if (s->order_flags.b1) return;
            if (a->order_cur != s) return;
            Character_SetOrder(a, a->order_default, 1);
        } else {
            Turn__4WalkFP9Characterif(&sda_m7030, s->owner, 0, s->entity->fa8());
        }
        return;
    }
    {
        V4 *p = s->entity->pos();
        V4 d = *p - a->pos;
        f32 dx = d.x, dz = d.z, dy = d.y;
        f32 ang = atan2(dx, dz);
        f32 k;
        V4 v;
        Character *b = s->owner;
        if (b->yaw != ang) b->yaw_changed = 1;
        b->yaw = ang;
        k = sda2_m7c6c * (0.31666666f + My_sqrtf(sda2_m7c6c * (sda2_m7c68 - dy) / sda2_m7c64));
        v.y = 9.5f;
        v.x = dx / k;
        v.z = dz / k;
        Activities_StartJump(&s->owner->activity.data.flags.byte.hi, (V3 *)&v);
        s->jumped = 1;
    }
}

extern "C" const f32 sda2_m7c68 = 1.5041667f;
