/* 80012e6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80012e6c */
//CPP
#include "match/ctx.h"

/* Starts action k (7 when f is set) of an actor: remembers its position, picks the first animation x34 for the action
 * and starts it unless the running one is already in the range lo..hi given by 80012d64. SetAnim is the method of the
 * exact 800ad180, inlined. x20 is stored twice, as in the DOL (80012ec0, 80012ec4). */
struct Flags {
    u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1;
};
struct V4 {
    f32 x, y, z, w;
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
extern "C" {
extern int sda_m6630;
f32 Rng_float(int *);
void fn_8007b3ec(void *);
void FUN_800abb38(void *, void *);
}
static inline f32 FrameTime(int n) { return 0.05f * (f32)n; }
struct Actor {
    char p0[0x14];
    V4 pos;
    char p24[0xe0 - 0x24];
    char stream[0x194 - 0xe0];
    int x194;
    f32 x198;
    f32 x19c;
    f32 x1a0;
    f32 x1a4;
    int x1a8;
    int anim;
    Flags x1b0;
    char p1b1[0x30c - 0x1b1];
    Flags x30c;
    void SetAnim(int id, f32 start, f32 speed, u8 loop)
    {
        if (x1b0.b7) fn_8007b3ec(stream);
        anim = id;
        x198 = start;
        x19c = speed;
        x194 = (int)(x198 / 0.05f);
        x1b0.b7 = loop;
        if (loop) {
            x1a0 = x198;
            x1a8 = x194 + 2;
            x1a4 = FrameTime(x1a8) - x1a0;
        }
        FUN_800abb38(stream, stream);
    }
};
struct O {
    Flags x0;
    char p1[3];
    Actor *actor;
    int x8;
    char pc[4];
    V4 pos;
    int x20;
    int x24;
    u8 x28;
    char p29[3];
    int x2c;
    u8 x30;
    char p31[3];
    int x34;
    u8 x38;
    u8 x39;
};
extern "C" {
void fn_80012d64(O *, s8, int *, int *);
void Init__8ActivityFiii(O *o, int a, int k, u8 f);
}
static inline f32 Spread(f32 r) { return r - 2.0f * r * Rng_float(&sda_m6630); }
void Init__8ActivityFiii(O *o, int a, int k, u8 f)
{
    int lo;
    int hi;
    u8 in;
    o->actor->x30c.b2 = 1;
    o->x0.b5 = 1;
    o->x0.b6 = 1;
    o->x24 = 0;
    o->x20 = 0;
    o->x20 = a;
    o->pos = o->actor->pos;
    int id = k;
    if (f) id = 7;
    o->x2c = id;
    o->x8 = f ? 1 : 0;
    fn_80012d64(o, o->x2c, &lo, &hi);
    switch (o->x2c) {
    case 1: o->x34 = 0x1a; break;
    case 2: o->x34 = 0x1a; break;
    case 8: o->x34 = 0xf5; break;
    case 3: o->x34 = 1; break;
    case 4: o->x34 = 0x77; break;
    case 5: o->x34 = 0x76; break;
    case 6: o->x34 = 0x101; break;
    case 7: o->x34 = 0xaf; break;
    case 9: o->x34 = 0; break;
    case 10: o->x34 = 0xf2; break;
    default: o->x34 = 0; break;
    }
    in = 0;
    if (o->x34 == lo && o->x2c != 4) in = 1;
    o->x38 = in;
    f32 r = Spread(0.1f);
    in = 0;
    o->x30 = 0;
    if (o->actor->anim >= 0xee && o->actor->anim <= 0xf1) in = 1;
    o->x39 = in;
    if (o->actor->anim >= lo && o->actor->anim <= hi) {
        o->x28 = o->actor->anim - lo;
    } else {
        o->x28 = 0;
        Actor *e = o->actor;
        int next = o->x34;
        if (next != e->anim) e->SetAnim(next, 0.0f, 1.0f + r, 1);
    }
}
