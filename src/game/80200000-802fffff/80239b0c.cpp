/* 80239b0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80239b0c */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
struct BA { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; };
struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct C3 { u8 r, g, b; };
struct X { char p0[0x3c]; C3 x3c; };
struct P { int x0; int x4; char p8[0x624 - 8]; u8 x624; char p625[5]; u8 x62a; };
struct Sub { BA a; BA b; };
struct O {
    char p0[0x14]; char x14[0x58 - 0x14]; char x58[0xc4 - 0x58]; int char_type; char pc8[0x188 - 0xc8]; P *skeleton;
    char p18c[0x233 - 0x18c]; BA flags233; BA flags234; char p235[0x24c - 0x235]; Sub activity; char p24e[0x310 - 0x24e];
    X *stats;    /* Character+0x310: health.stats (Health in include/include/w6_types.h) */ char p314[0x31a - 0x314]; short hp; char p31c[0x544 - 0x31c]; void *order_next; char p548[0x5d1 - 0x548]; BA x5d1;
};
struct V { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual O *get(); };
struct T { char p0[0x14]; void *x14; int x18; };
extern "C" char D_8035b330[];
extern "C" char D_803c6124[];
extern "C" char *sda_m69c0;
extern "C" void *sda_m6a54;
extern "C" int sda_m6630;
extern "C" V *EntityManager_get_entity_mapped(void *, void *);
extern "C" void Character_ApplyDamage(O *, int, int, int);
extern "C" void fn_80020ddc(Sub *, void *);
extern "C" void Activities_StartDeathStanding_v1(Sub *, int, int);
extern "C" void fn_80206810(void *);
extern "C" void Character_SpawnGibs(O *);
extern "C" void fn_80223d24(void *, O *, float);
extern "C" float Rng_float(void *);
extern "C" u8 Effects_IsNearCamera(void *, void *);
extern "C" void SpriteEffectsManager_StartBloodgush_801958f0(void *, O *, int, V3 *, int, C3, int, int);
extern "C" void WeaponTrails_StartTemporary(void *, O *, int);
extern "C" void WeaponTrails_Start(void *, O *, int);
extern "C" void WeaponTrails_StopTemporary(void *, O *);
extern "C" void WeaponTrails_Stop(void *, O *);
extern "C" void Character_SpawnBloodCloud(void *, O *);
extern "C" void Entity_trigger_self(T *);
static inline void setBits(Sub *s) { s->a.b1 = 1; s->a.b4 = 1; s->b.b3 = 1; }
static inline float rs(float k) { return k * Rng_float(&sda_m6630); }
static inline float rnd() { return Rng_float(&sda_m6630); }
static inline u8 bone(O *o) {
    P *q = o->skeleton;
    u8 i;
    if (q == 0) return 0;
    i = q->x62a;
    if (i >= q->x4) i = q->x624;
    return i;
}
static inline C3 col(O *o) { return o->stats->x3c; }
static inline void emit(O *o, int b, V3 *v, C3 c) { if (Effects_IsNearCamera(sda_m69c0, o->x14)) SpriteEffectsManager_StartBloodgush_801958f0(sda_m6a54, o, b, v, 8, c, 1, 0); }
extern "C" void fn_80239b0c(T *t) {
    O *o = EntityManager_get_entity_mapped(D_8035b330, t->x14)->get();
    if (o) {
        switch (t->x18) {
        default:
            break;
        case 0: case 1: case 2:
            if (!o->flags233.b1) Character_ApplyDamage(o, o->hp, 0, 0);
            if (o->flags234.b0) {
                Sub *s = &o->activity;
                setBits(s);
                fn_80020ddc(s, o->x58);
            } else {
                Sub *s = &o->activity;
                setBits(s);
                Activities_StartDeathStanding_v1(s, 0, 0);
            }
            fn_80206810(o->order_next);
            break;
                case 0x3: break;
            case 0x4: break;
    }
        switch (t->x18) {
        case 0:
            Character_SpawnGibs(o);
            break;
        case 1:
            break;
        case 2:
            fn_80223d24(sda_m69c0 + 0x188, o, 10.0f);
            break;
        case 3: {
            V3 v(rs(3.0f), rnd(), rs(3.0f));
            C3 c = col(o);
            emit(o, (s8)bone(o), &v, c);
            break;
        }
        case 4:
            if (!o->x5d1.b1 && o->x5d1.b0) {
                if (o->char_type) WeaponTrails_StartTemporary(D_803c6124, o, 0x3c);
                else WeaponTrails_Start(D_803c6124, o, 0x3c);
                o->x5d1.b1 = 1;
            }
            break;
        case 5:
            o->x5d1.b1 = 0;
            if (o->x5d1.b0) {
                if (o->char_type) WeaponTrails_StopTemporary(D_803c6124, o);
                else WeaponTrails_Stop(D_803c6124, o);
            }
            break;
        case 6:
            Character_SpawnBloodCloud(sda_m69c0, o);
            break;
        }
    }
    Entity_trigger_self(t);
}
