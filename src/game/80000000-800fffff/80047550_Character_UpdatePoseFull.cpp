/* Character_UpdatePoseFull @ 80047550  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile match)
 * Twin of 800471f0 with 8007a2e8 in place of 8007abfc and the 0x08 test (8003bf9c(anim, 6)) before 800477d0.
 * Flag byte +0x233 is character_generated.h flags233.
 * Grey-area call: the 0x80 test goes through a const predicate. Evidence: GC 0x80047570 reloads +0x233 for the clear
 * right after the test's load at 0x80047564, with no store in between (same reload in 800471f0 and 800472fc).
 * Unset read: x1d8.w gets a float register never set here (the V4 difference leaves w undefined), as in 800472fc. */
/* Field names: anim, flags233 (character_generated.h); yaw_cos, yaw_sin (80040bec: sine and cosine of the yaw). */
/* 8003be74 initialises the word at animation-player +0xdc. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

struct F8 { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
};
struct M44 { f32 m[16]; };
struct N { char p0[0x40]; M44 x40; char p80[0xe0 - 0x80]; };
struct O {
    char p0[0x14]; V4 pos; char p24[0x48 - 0x24];
    f32 yaw_sin; f32 yaw_cos; char p50[4]; f32 scale;
    char p58[0xe0 - 0x58]; N anim;
    char p1c0[0x1d8 - 0x1c0]; V4 to_eye; char p1e8[0x233 - 0x1e8]; F8 flags233;
};
struct G { char p0[0x1c]; V4 x1c; };

extern "C" {
extern G D_803849c8;
extern int sda_m74f0;
u8 Character_TestVisible(O *o);
void ActorAnimView_BuildPoseFull(N *n);
void ActorAnimView_ResetBoneRotation(N *n, int idx);
}

static inline bool Flag233_80(const O *o)
{
    return o->flags233.b7;
}

extern "C" void Character_UpdatePoseFull(O *o)
{
    if (Flag233_80(o)) {
        o->flags233.b2 = 0;
        return;
    }
    o->to_eye = D_803849c8.x1c - o->pos;
    sda_m74f0++;
    if (o->flags233.b4) {
        Character_TestVisible(o);
        return;
    }
    f32 s, c, scale;
    scale = o->scale;
    c = o->yaw_cos * scale;
    s = o->yaw_sin * scale;
    M44 &mtx = o->anim.x40;
    mtx.m[0] = c;
    mtx.m[2] = s;
    mtx.m[8] = -s;
    mtx.m[10] = c;
    mtx.m[3] = o->pos.x;
    mtx.m[7] = o->pos.y;
    mtx.m[11] = o->pos.z;
    ActorAnimView_BuildPoseFull(&o->anim);
    if (o->flags233.b3) {
        ActorAnimView_ResetBoneRotation(&o->anim, 6);
    }
    Character_TestVisible(o);
}
