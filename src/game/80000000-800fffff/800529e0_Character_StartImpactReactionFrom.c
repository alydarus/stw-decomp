/* 800529e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_StartImpactReactionFrom; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   char_type, activity, flags233: character_generated.h. */
#include "match/ctx.h"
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
    char p234[0x24c - 0x234]; S24c activity; char p24e[0x30c - 0x24e];
    u8 b30c_0 : 1, b30c_1 : 1, b30c_2 : 1, b30c_3 : 1, b30c_4 : 1, b30c_5 : 3;
} O;
extern u16 Impact_ToDeathImpact(u16);
extern void fn_80020bdc(S24c *, int, u16);
extern void Activities_StartImpactAnim_v3(S24c *, int, u16, float);
extern void fn_80020ddc(S24c *, int);
extern void fn_80020ed4(S24c *, int, V3 *, int);
extern void Activities_StartDodge(S24c *, int, int, int, int);
extern void fn_800212d8(S24c *, int, int);
extern void fn_80020fc4(S24c *, int, int);
extern void fn_80021348(S24c *);
extern float sda2_m7914;
extern float sda2_m7970;
extern float sda2_m7930;
extern float sda2_m7910;
extern float sda2_m79b8;
extern float sda2_m7998;
extern float sda2_m7968;
extern float sda2_m790c;
extern float sda2_m79b4;
static inline void set3(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
static inline u16 clr(u16 v, u16 m) { return v & ~m; }
void Character_StartImpactReactionFrom(O *o, u16 id, int a, V3 *v, int b) {
    S24c *s;
    if (o->b233_1) id = Impact_ToDeathImpact(id);
    if (id == 0xf) return;
    if (id == 0xe && o->b30c_4) return;
    if (o->char_type == 0) {
        if (v->z < 0.1f) id = id & ~0x30;
        id = id & ~0xc0;
    }
    s = &o->activity;
    s->b1 = 1;
    s->b4 = 1;
    s->c3 = 1;
    switch (id & 0x3f) {
    case 0xe:
        id = 1;
    case 0: case 1: case 2: case 6:
        fn_80020bdc(&o->activity, a, id);
        break;
    case 0x11:
        Activities_StartImpactAnim_v3(s, a, id, 3.0f);
        break;
    case 0x21:
        Activities_StartImpactAnim_v3(s, a, id, 5.0f);
        break;
    case 0x12:
        Activities_StartImpactAnim_v3(s, a, id, 5.0f);
        break;
    case 0x22:
        Activities_StartImpactAnim_v3(s, a, id, 7.5f);
        break;
    case 3: case 5: case 0x13: case 0x15: case 0x23: case 0x25:
        fn_80020bdc(&o->activity, a, id);
        break;
    case 4:
        fn_80020ddc(s, a);
        break;
    case 0x14: case 0x17:
        if (v->z < 0.1f) {
            set3(v, 0.0f, 5.0f, 6.0f);
        }
        fn_80020ed4(&o->activity, a, v, 1);
        break;
    case 0x24: case 0x27:
        set3(v, 0.0f, 10.0f, 12.0f);
        fn_80020ed4(&o->activity, a, v, 1);
        break;
    case 0xb:
        Activities_StartDodge(s, 3, 0, 1, 1);
        break;
    case 0xc:
        fn_800212d8(s, a, b);
        break;
    case 7:
        if (v->z > 1.0f) fn_80020ed4(s, a, v, 1);
        else fn_80020ddc(s, a);
        break;
    case 8:
        fn_80020fc4(s, a, 0);
        break;
    case 0xd:
        fn_80021348(s);
        break;
    }
}
