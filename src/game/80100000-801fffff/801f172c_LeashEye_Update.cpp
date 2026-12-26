/* 801f172c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashEye_Update */
//CPP
#include "match/ctx.h"

static inline void set2__(float *v, float a, float b) { v[0] = a; v[1] = b; }
static inline void set3__(float *v, float a, float b, float c) { v[0] = a; v[1] = b; v[2] = c; }
static inline void set4__(float *v, float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
typedef unsigned char u8;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
extern "C" const f32 sda2_m47d8;
extern "C" { extern const f32 sda2_m47a0 = 1.0f; }
extern "C" { extern const f32 sda2_m47cc = 0.01f; }
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > sda2_m47d8) {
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
struct V4 { f32 x, y, z, w; };
struct In { f32 x, y, z, w, a; };
struct S;
struct O;
struct O { virtual void o0(); virtual void o1(); virtual void o2(); virtual u8 f14(); };
struct G { char p[0x60]; O *wall_probe; char p64[0xa8 - 0x64]; u8 ba8; };
struct S {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual u8 f34();
    char p4[4];
    u8 b8, b9, ba, bb;
    char pc[4];
    V4 pos;
    G *camera;
    char p24[2];
    bool disturbed; u8 hold_offset;
    V4 dir;
    f32 arm_dist, arm_height;
    char p40[0xec - 0x40];
    char probe[0x170 - 0xec];
    In last;
    u8 b184;
};
static inline u8 near3(const In *a, const In *b, f32 k) {
    if (b->x < a->x - k || b->x > a->x + k) return 0;
    if (b->y < a->y - k || b->y > a->y + k) return 0;
    if (b->z < a->z - k || b->z > a->z + k) return 0;
    return 1;
}
struct D { char p[0x69]; u8 b69; };
extern "C" D D_803a64dc;
extern "C" double sin(double);
extern "C" double cos(double);
extern "C" void LeashEye_follow_player_input(S *, In *, V4 *);
extern "C" void LeashEye_update_turn(S *, In *, V4 *);
extern "C" void LeashEye_follow_input_and_turn(S *, In *, V4 *);
extern "C" void LeashEye_hold_offset(S *, In *, V4 *);
extern "C" void Probe_Update(char *, In *, V4 *);
extern "C" void LeashEye_update_debug_edit(S *);
extern "C" void LeashEye_Update(S *s, const In *in, V4 *out) {
    u8 same;
    V4 d;   /* ORIGINAL READS UNSET VALUE: d.w is never set; the DOL stores the never-written f7 to s->dir.w (fix for PC port) */
    same = near3(&s->last, in, sda2_m47cc);
    s->last.x = in->x;
    s->last.y = in->y;
    s->last.z = in->z;
    s->last.w = in->w;
    s->last.a = in->a;
    out->x = s->pos.x;
    out->y = s->pos.y;
    out->z = s->pos.z;
    out->w = s->pos.w;
    s->disturbed = same == 0;
    {
        /* [CP1a] the difference re-reads in->x/y/z through a NON-const pointer (the copies above read through the const one and
           stay available); results as locals, z computed before y (FPR colours) */
        f32 rx, ry, rz;
        rx = s->pos.x - ((In *)in)->x;
        rz = s->pos.z - ((In *)in)->z;
        ry = s->pos.y - ((In *)in)->y;
        d.x = rx; d.y = ry; d.z = rz;
    }
    s->dir.x = d.x;
    s->dir.y = d.y;
    s->dir.z = d.z;
    s->dir.w = d.w;
    s->dir.y = sda2_m47d8;
    s->arm_dist = My_sqrtf(s->dir.x * s->dir.x + s->dir.z * s->dir.z);
    if (sda2_m47d8 == s->arm_dist) {
        s->dir.x = (f32)sin(in->a);
        s->dir.z = (f32)cos(in->a);
        s->arm_dist = sda2_m47a0;
        s->arm_height = s->pos.y - in->y;
    } else {
        f32 inv = sda2_m47a0 / s->arm_dist;
        s->dir.x = s->dir.x * inv;
        s->dir.z = s->dir.z * inv;
        s->arm_height = s->pos.y - in->y;
    }
    s->b8 = s->b9 = s->ba = s->bb = 0;
    if (!s->f34() && !s->camera->ba8) LeashEye_follow_player_input(s, (In *)in, out);
    if (s->camera->ba8) LeashEye_update_turn(s, (In *)in, out);
    if (s->f34()) LeashEye_follow_input_and_turn(s, (In *)in, out);
    Probe_Update(s->probe, (In *)in, out);
    if (!s->disturbed && s->camera->wall_probe->f14()) s->hold_offset = 0;
    else if (s->disturbed) s->hold_offset = 1;
    LeashEye_hold_offset(s, (In *)in, out);
    if (D_803a64dc.b69 || s->b184) LeashEye_update_debug_edit(s);
}
