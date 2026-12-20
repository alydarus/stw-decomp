/* 801a8348 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a8348 */
//CPP
#include "match/ctx.h"

/* Writes one entry for every kind of strip in the list and returns how many quads they need together: between
   60 * xa0 and 60 * xa4 for each strip of the kind, spread evenly.
   sda2_m50d4 is 0.5f. It is read under its pool name because the original loads it inside the loop (0x801a844c); a
   literal is moved out of the loop together with the conversions. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef struct {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 1;
    u8 b6 : 1;
    u8 b7 : 1;
} F8;
typedef struct {
    float x0;
    float x4;
    char p8[8];
    float x10;
    float x14;
    float x18;
    float x1c;
    float x20;
    float x24;
    float x28;
    float x2c;
    char p30[0x54 - 0x30];
    float x54;
    char p58[8];
    F8 f60;
    char p61[0x74 - 0x61];
    int x74;
    char p78[4];
    s16 x7c;
    char p7e[0xa0 - 0x7e];
    float xa0;
    float xa4;
} K;
typedef struct {
    float x0;
    float x4;
    float x8;
    float xc;
    float x10;
    float x14;
    float x18;
    float x1c;
    float x20;
    float x24;
    int x28;
    float x2c;
    u8 x30;
    char p31;
    u16 x32;
    int x34;
    int x38;
    int x3c;
    char p40[4];
} E;
typedef struct {
    char p[2];
    u16 x2;
    char p4[2];
    u16 x6;
    char p8[2];
    u16 xa;
    E *xc;
} O;
extern "C" const float sda2_m50d4;
static inline int Round(float f) {
    if (f >= 0.0f) return (int)(sda2_m50d4 + f);
    return (int)(f - sda2_m50d4);
}
/* adds up how many quads the n strips of one kind need: from low to high steps, evenly spread, at least one each */
static inline void CountQuads(O *o, const K *k, u16 *total, u8 flag, u16 n) {
    float low = 60.0f * k->xa0;
    float high = 60.0f * k->xa4;
    for (u16 j = 0; j < n; j++) {
        u16 from = Round(low);
        u16 to = Round(high);
        u16 count = from + j * (to - from) / n;
        if (count == 0) count = 1;
        *total += count;
        if (!flag) o->x6++;
    }
}
/* the entry of one kind of strip */
static inline void AddKind(O *o, const K *k, u16 *total, u8 flag) {
    E *e = &o->xc[o->xa];
    e->x28 = k->x74;
    e->x0 = k->x0;
    e->x4 = k->x4;
    e->x8 = k->x10;
    e->xc = k->x14;
    e->x10 = k->x18;
    e->x14 = k->x1c;
    e->x18 = k->x20;
    e->x1c = k->x24;
    e->x20 = k->x28;
    e->x24 = k->x2c;
    e->x2c = k->x54;
    e->x30 = k->f60.b1 != 0;
    e->x38 = 0;
    e->x3c = 0;
    e->x32 = 0;
    e->x34 = 0;
    o->xa++;
    u16 n = k->x7c;
    if (n != 0) CountQuads(o, k, total, flag, n);
}
extern "C" u16 fn_801a8348(O *o, K **list, u8 flag) {
    u16 other = 0;
    u16 *total = flag ? &other : &o->x2;
    K *k;
    for (int i = 0; (k = list[i]) != 0; i++) {
        AddKind(o, k, total, flag);
    }
    return *total;
}

