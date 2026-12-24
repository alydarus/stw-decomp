/* 8016e634 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BattleConsts_ApplyDifficulty */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct G { char p[0x28]; u8 x28; };
extern struct G D_803a7b14;
struct O {
    char p[0x2cdd];
    u8 c[3];
    char p2ce0[0x2d1c - 0x2ce0];
    u16 x2d1c;
    char p2d1e[2];
    u32 x2d20;
    char p2d24[4];
    float x2d28, x2d2c, x2d30;
};
static inline u16 mul16(u16 v, float k) { return v * k; }
static inline u32 mul32(u32 v, float k) { return v * k; }
void BattleConsts_ApplyDifficulty(struct O *o) {
    u8 m = D_803a7b14.x28;
    if (m == 0) {
        o->x2d1c = mul16(o->x2d1c, 1.333f);
        o->c[0] = o->c[0] * 2;
        o->c[1] = o->c[1] * 2;
        o->c[2] = o->c[2] * 2;
        o->x2d2c = 2.0f;
        o->x2d28 = 0.2f;
        o->x2d30 = 3.0f;
    } else if (m == 1) {
        o->x2d1c = mul16(o->x2d1c, 1.333f);
        o->c[0] = o->c[0] * 3 >> 1;
        o->c[1] = o->c[1] * 3 >> 1;
        o->c[2] = o->c[2] * 3 >> 1;
        o->x2d2c = 1.5f;
        o->x2d28 = 0.5f;
        o->x2d30 = 3.0f;
    } else if (m == 2) {
        o->x2d2c = 1.0f;
        o->x2d28 = 1.0f;
        o->x2d30 = 3.0f;
    } else if (m == 3) {
        o->x2d1c = mul16(o->x2d1c, 0.75f);
        o->x2d2c = 1.0f;
        o->x2d28 = 1.15f;
        o->x2d30 = 3.0f;
        o->c[0] = o->c[0] * 3 >> 2;
        o->c[1] = o->c[1] * 3 >> 2;
        o->c[2] = o->c[2] * 3 >> 2;
    } else if (m == 4) {
        o->x2d1c = 0;
        o->x2d20 = mul32(o->x2d20, 0.75f);
        o->x2d2c = 0.9f;
        o->x2d28 = 1.33f;
        o->x2d30 = 3.0f;
        o->c[0] = o->c[0] >> 1;
        o->c[1] = o->c[1] >> 1;
        o->c[2] = o->c[2] >> 1;
    }
}
