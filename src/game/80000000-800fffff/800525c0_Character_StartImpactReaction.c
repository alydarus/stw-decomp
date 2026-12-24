/* 800525c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_StartImpactReaction */
/* Field names: activity, char_type, flags5d0 (character_generated.h); aim_target (801d9f38). */
#include "match/ctx.h"
/* Hit reaction of one fighter class; same switch as the exact sibling 800529e0. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct S24c {
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 3;
    u8 c0 : 1, c1 : 1, c2 : 1, c3 : 1, c4 : 4;
} S24c;
typedef struct V3 { float x, y, z; } V3;
typedef struct O {
    char p0[0xc4]; int char_type; char pc8[0x233 - 0xc8];
    u8 b233_0 : 1, b233_1 : 1, b233_2 : 6;
    char p234[1];
    u8 b235_0 : 1, b235_1 : 1, b235_2 : 1, b235_3 : 1, b235_4 : 1, b235_5 : 1, b235_6 : 2;
    char p236[0x24c - 0x236]; S24c activity; char p24e[0x30c - 0x24e];
    u8 b30c_0 : 1, b30c_1 : 1, b30c_2 : 1, b30c_3 : 1, b30c_4 : 1, b30c_5 : 3;
} O;
typedef struct F8 { u8 a0 : 1, a1 : 7; } F8;
typedef struct A { char p0[0x5c0]; O *aim_target; char p5c4[0x5d0 - 0x5c4]; F8 flags5d0; } A;
extern u16 Impact_ToDeathImpact(u16);
extern void fn_80020b5c(S24c *, A *, int, int, int);
extern void fn_80020c4c(S24c *, A *, int, int, int, float);
extern void fn_80020d5c(S24c *, A *, int, int);
extern void fn_80020e54(S24c *, A *, V3 *, int);
extern void Activities_StartDodge(S24c *, int, A *, int, int);
extern void fn_80021190(S24c *, A *, int);
extern void Activities_StartDeathStanding_v1(S24c *, A *, int *);
extern void fn_80021200(S24c *, A *);
extern void fn_80021034(S24c *, A *, int);
extern float Character_GetKnockbackSpeed(O *, A *, u16 *);
extern void Character_RumbleShort(void *);
extern float Rng_float(int *);
extern int sda_m6630;
extern void *sda_m7708;
static inline void set3(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
static inline void rel(O *o, A *a) {
    if (a && a->aim_target == o) {
        a->flags5d0.a0 = 0;
        a->aim_target = 0;
    }
}
void Character_StartImpactReaction(O *o, u16 id, A *a, V3 *v, int b) {
    S24c *s;
    if (o->b233_1) {
        id = Impact_ToDeathImpact(id);
        if (o->char_type == 0x19) {
            int t = 0xb0;
            s = &o->activity;
            s->b1 = 1;
            s->b4 = 1;
            s->c3 = 1;
            Activities_StartDeathStanding_v1(s, a, &t);
            return;
        }
    }
    if (id == 0xf) return;
    if (o->char_type == 0) {
        if (v->z < 0.1f) id = id & ~0x30;
        id = id & ~0xc0;
    }
    if (id == 0xe && (o->b30c_4 || o->b30c_1)) {
        o->b235_5 = 1;
        if (o == sda_m7708) Character_RumbleShort(o);
        else if (a == sda_m7708) Character_RumbleShort(a);
        return;
    }
    s = &o->activity;
    s->b1 = 1;
    s->b4 = 1;
    s->c3 = 1;
    switch (id & 0x3f) {
    case 0xe:
        id = 1;
    case 0: case 1: case 2: case 6:
        fn_80020b5c(&o->activity, a, id, 0xf, 0);
        break;
    case 0x11:
        fn_80020c4c(s, a, id, 0xf, 0, 3.0f);
        break;
    case 0x21:
        fn_80020c4c(s, a, id, 0xf, 0, 5.0f);
        break;
    case 0x12:
        fn_80020c4c(s, a, id, 0xf, 0, 5.0f);
        break;
    case 0x22:
        fn_80020c4c(s, a, id, 0xf, 0, 7.5f);
        break;
    case 3: case 0x13: case 0x23: {
        float r = Character_GetKnockbackSpeed(o, a, &id);
        if (r < 0.1f) fn_80020b5c(&o->activity, a, id, 0xf, 0);
        else fn_80020c4c(&o->activity, a, id, 0xf, 0, r);
        break;
    }
    case 4: case 5:
        fn_80020d5c(&o->activity, a, 0xf, 0);
        break;
    case 0x14: case 0x15: case 0x17:
        if (v->z < 0.1f) {
            float r = Rng_float(&sda_m6630);
            set3(v, 0.0f, 8.0f + r, 10.0f + r);
        }
        fn_80020e54(&o->activity, a, v, 1);
        break;
    case 0x24: case 0x25: case 0x27: {
        float r = 4.0f * Rng_float(&sda_m6630);
        set3(v, 0.0f, 10.0f + r, 12.0f + r);
        fn_80020e54(&o->activity, a, v, 1);
        break;
    }
    case 0xb:
        Activities_StartDodge(s, 3, a, 1, 1);
        break;
    case 0xc:
        rel(o, a);
        fn_80021190(&o->activity, a, b);
        break;
    case 7:
        rel(o, a);
        if (v->z > 1.0f) fn_80020e54(&o->activity, a, v, 1);
        else fn_80020d5c(&o->activity, a, 0xf, 0);
        break;
    case 8:
        rel(o, a);
        Activities_StartDeathStanding_v1(&o->activity, a, 0);
        break;
    case 0xd:
        fn_80021200(s, a);
        break;
    case 0xa:
        fn_80021034(s, a, 0);
        break;
    }
}
