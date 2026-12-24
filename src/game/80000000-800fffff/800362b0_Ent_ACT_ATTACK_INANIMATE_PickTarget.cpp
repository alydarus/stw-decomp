/* 800362b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_ATTACK_INANIMATE_PickTarget */
/* Field names: health: +0x34 of a hittable object (80072e3c returns it) */
/* Field names: skeleton (character_generated.h); walk_activity, walk_state (800ed910 / 800edea0: walk to a place,
   last activity id and step); slot, slot_pos, slot_yaw, stand_pos (8022f000 fills them, 8022f274 gives the slot
   back); offset_z, travel (AnimMeta_parse 8003def8); attack1_anim (animation 0x31 = ATTACK1 (game_enums.h)). */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
struct V4 {
    float x, y, z, w;
    float len2() const { return x * x + y * y + z * z; }
    V4() {}
    V4(const V4 &o) { x = o.x; y = o.y; z = o.z; }
    V4(float a, float b, float c) { x = a; y = b; z = c; }
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
static inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
/* ORIGINAL READS UNSET VALUE: the 3-arg ctor leaves .w unset and operator= copies it, so o->x70.w = never-set w (DOL stfs f31 0x7c(r31), f31 saved in the prologue, never written; fix for PC port) */
static inline V4 operator+(const V4 &a, const V4 &b) { return V4(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline float len2(const V4 &d) { return d.x * d.x + d.y * d.y + d.z * d.z; }

struct E;
struct EB {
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
};
struct E : EB { char p4[0x30]; void *health; char p38[0x14]; u8 free_points; char p4d[0x18c - 0x4d]; E *next; };
struct D0 { char p0[0x28]; float offset_z; char p2c[8]; float travel; };
struct Skeleton { char p0[0xd0]; D0 *attack1_anim; };
struct O { char p0[0x20]; Character *owner; char p24[0x58 - 0x24]; E *object; u8 slot; char p5d[3]; V4 slot_pos; V4 stand_pos; float slot_yaw; };

extern E *sda13_m6450;
extern "C" u8 Ent_INANIMATE_OBJECT_ReserveAttackPoint(E *, V4 *, float *, Character *);
extern "C" double cos(double);
extern "C" double sin(double);

static inline int rnd(float q) { int n; if (q >= 0.0f) n = (int)(q + 0.5f); else n = (int)(q - 0.5f); return n; }
static inline float wrap(float a)
{
    int n = rnd(a / 6.2831853f);
    return a - 6.2831853f * (float)n;
}

static inline void roty(V4 &v, float ang)
{
    float x = v.x;
    float c = cos(ang);
    float s = sin(ang);
    float z = v.z;
    v.x = x * c + z * s;
    v.z = x * -s + z * c;
}

extern "C" int Ent_ACT_ATTACK_INANIMATE_PickTarget(O *o)
{
    u8 flag = 1;
    E *e;
    E *best;
    float bd;
    if (o->object && o->object->health) flag = 0;
    e = sda13_m6450;
    best = 0;
    bd = 10000.0f;
    for (; e; e = e->next) {
        if (e->health && e->free_points) {
            V4 d = *e->pos() - o->owner->pos; V4 *pd = &d;
            float l = d.len2();
            if (l < bd) { bd = l; best = e; }
        }
    }
    if (best) {
        if (best != o->object) {
            o->object = best;
            o->slot = Ent_INANIMATE_OBJECT_ReserveAttackPoint(o->object, &o->slot_pos, &o->slot_yaw, o->owner);
            float h = o->owner->anim.skeleton->attack1_anim->travel + o->owner->anim.skeleton->attack1_anim->offset_z;
            if (o->slot) {
                float a = wrap(o->slot_yaw);
                V4 v(0.0f, 0.0f, h); V4 *pv = &v;
                {
                    /* [FD1d] rotation written out in this block only (the other two use roty): a f29 / c f28 as in the DOL;
                       z declared before s keeps the volatile colours x f0 / s f2 */
                    float x, z, c, s;
                    x = v.x;
                    c = cos(a);
                    s = sin(a);
                    z = v.z;
                    v.x = x * c + z * s;
                    v.z = x * -s + z * c;
                }
                o->stand_pos = o->slot_pos + v;
                o->slot_yaw += 3.1415927f;
            } else {
                float a = wrap(o->slot_yaw);
                V4 v(0.0f, 0.0f, 5.0f); V4 *pv = &v;
                roty(v, a);
                o->stand_pos = o->slot_pos + v;
            }
            Character *t = o->owner;
            t->walk_activity = 0xd3;
            t->walk_state = 0;
        }
    } else if (flag) {
        for (e = sda13_m6450; e; e = e->next) {
            if (e->health) {
                V4 d = *e->pos() - o->owner->pos; V4 *pd = &d;
                float l = d.len2();
                if (l < bd) { bd = l; best = e; }
            }
        }
        if (best) {
        o->object = best;
        o->slot = Ent_INANIMATE_OBJECT_ReserveAttackPoint(o->object, &o->slot_pos, &o->slot_yaw, o->owner);
        {
            float a = wrap(o->slot_yaw);
            V4 v(0.0f, 0.0f, 5.0f); V4 *pv = &v;
            roty(v, a);
            o->stand_pos = o->slot_pos + v;
        }
        Character *t = o->owner;
        t->walk_activity = 0xd3;
        t->walk_state = 0;
        } else return 0;
    }
    return 1;
}
