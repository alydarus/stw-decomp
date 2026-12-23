/* 801e3ab8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e3ab8; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the battle stats as in battlestats_generated.h; the character fields are named as in character_generated.h
   and health_generated.h; the clock as in 801ede30. dist2 is compared with squares (801e1840). incoming is raised by
   80040aac. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct T { char p[6]; u16 uid; char p8[0xc0 - 8]; u32 pickup; char pc4[0x254 - 0xc4]; int activity_id; } T;
typedef struct S { char p[0x62]; s8 block_up_time; } S;
typedef struct A { char p[0x310]; S *stats; char p314[0x320 - 0x314]; float dist2; char p324[0x5fd - 0x324]; u8 incoming; } A;
typedef struct B { char p[0x2c]; T *x2c; } B;
typedef struct O {
    char p[0x28];
    void *x28;
    A *x2c;
    B *x30;
    char p34[4];
    short x38;
    char p3a[0x44 - 0x3a];
    T *x44;
    int x48;
    float x4c;
    char p50[0x60 - 0x50];
    float x60;
    char p64[0x74 - 0x64];
    struct F8 x74;
    char p75[3];
    u8 x78;
} O;
typedef struct G { char p[0x3c]; struct F8 x3c; } G;
typedef struct D { float now; float step; char p[8]; } D;
extern G D_803cc540;
extern D D_80360434;
extern char sda_m6630[8];
extern void fn_8002a10c(void *, int);
extern void fn_8012d4b4(O *);
extern float Rng_float(void *);
extern void Stop__5BlockFv(O *);
void fn_801e3ab8(O *o) {
    T *e = o->x30->x2c;
    u8 c;
    if (e != 0 && e->activity_id == 0xce) {
        if (!o->x78) {
            fn_8002a10c(o->x28, (int)(e));
            o->x78 = 1;
        }
    } else {
        o->x78 = 0;
    }
    fn_8012d4b4(o);
    if (!D_803cc540.x3c.a4) return;
    if (o->x44 == 0) {
        T *t = o->x30->x2c;
        if (t == 0) return;
        o->x44 = t;
        if (t) o->x48 = t->uid;
    }
    if (o->x44->pickup == 0) return;
    c = D_803cc540.x3c.a2;
    if (o->x38 < 0x1e) {
        A *a = o->x2c;
        u32 n = (u32)(2 - a->incoming) >> 31;
        if ((c || n) && a->dist2 < 16.0f) {
            o->x74.a3 = 1;
            o->x60 = 0.1f + D_80360434.now;
            o->x74.a2 = 0;
            o->x74.a7 = 0;
            {
                float r = Rng_float(sda_m6630);
                o->x4c = r * (float)o->x2c->stats->block_up_time + 1.5f;
            }
            Stop__5BlockFv(o);
            o->x38 = 0x50;
        }
    }
    if (o->x38 >= 0x1e && c) {
        o->x74.a7 = 0;
        if (o->x2c->dist2 < 16.0f) {
            o->x38 = 0x5f;
            o->x60 = 0.1f + D_80360434.now;
        } else {
            o->x38 = 0x50;
        }
        o->x4c = 0.25f;
    }
}
