/* 800b14d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__3DerFP3OwnP1Q; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h gives the animation player at +0xe0 and frame/time/rate at +0x194..19c. anim_player.h identifies loop start, duration and end frame. GC 800abb38 reads the clip id at player +0xcc. character_generated.h gives uid, char_type and bone_matrices. GC 800b3a04 indexes 4x4 bone matrices. */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct M18c { f32 m[4][4]; };
struct Q { char p[6]; u16 uid; char p8[0xc4 - 8]; int char_type; };
extern "C" void fn_8007b3ec(void *);
extern "C" void fn_800abb38(void *, void *);
struct Own; extern "C" void fn_80040524(Own *);
extern "C" void fn_800404ac(void);
struct Own {
    char p0[0xc4]; int char_type; char pc8[0xe0 - 0xc8]; char anim[0x18c - 0xe0];
    M18c *bone_matrices; char p190[0x194 - 0x190];
    int anim_frame; f32 anim_time; f32 anim_rate; f32 loop_start; f32 loop_duration; int anim_frame_end; int anim_id;
    u8 k0 : 1; u8 k1 : 1; u8 k2 : 1; u8 k3 : 1; u8 k4 : 1; u8 k5 : 1; u8 k6 : 1; u8 k7 : 1;
    char p1b1[0x234 - 0x1b1];
    u8 m0 : 1; u8 m1 : 1; u8 m2 : 1; u8 m3 : 1; u8 m4 : 1; u8 m5 : 1; u8 m6 : 1; u8 m7 : 1;
    char p235;
    u8 n0 : 1; u8 n1 : 1; u8 n2 : 1; u8 n3 : 1; u8 n4 : 1; u8 n5 : 1; u8 n6 : 1; u8 n7 : 1;
    char p237[0x308 - 0x237];
    u8 r0 : 1; u8 r1 : 1; u8 r2 : 1; u8 r3 : 1; u8 r4 : 1; u8 r5 : 1; u8 r6 : 1; u8 r7 : 1;
    char p309[3];
    u8 q0 : 1; u8 q1 : 1; u8 q2 : 1; u8 q3 : 1; u8 q4 : 1; u8 q5 : 1; u8 q6 : 1; u8 q7 : 1;
    void start(int id, f32 d) {
        if (k0) fn_8007b3ec(anim);
        anim_id = id;
        anim_time = d;
        anim_rate = 1.0f;
        anim_frame = (int)(anim_time / 0.05f);
        k0 = 1;
        loop_start = anim_time;
        anim_frame_end = anim_frame + 2;
        f32 tt = 0.05f * (f32)anim_frame_end;
        loop_duration = tt - loop_start;
        fn_800abb38(anim, anim);
    }
};
struct Base_80311958 {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Own *owner; int id;
    virtual ~Base_80311958(); virtual void v0();
    Base_80311958(Own *o, int k) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(k) {}
};
struct Mid : Base_80311958 { virtual ~Mid();
    virtual void v0();
    Mid(Own *o) : Base_80311958(o, 0x44) { o->q0 = 1; o->r2 = 0; }
};
struct Der_8031c12c : Mid { virtual ~Der_8031c12c();
    Q *x10; int x14;
    u8 c0 : 1; u8 c1 : 1;
    virtual void v0();
    Der_8031c12c(Own *o, Q *q);
};
Der_8031c12c::Der_8031c12c(Own *o, Q *q) : Mid(o), x10(0) {
    x10 = q;
    if (q) x14 = q->uid;
    f1 = 0;
    c0 = 0;
    M18c *m = o->bone_matrices;
    V3 vv(m->m[0][2], m->m[1][2], m->m[2][2]); V3 *v = &vv;
    if (v->y > 0.0f) {
        o->start(0xb4, 0.0f);
    } else {
        o->start(0xb5, 0.0f);
    }
    o->n2 = 0;
    o->m1 = 1;
    if (o->char_type == 0) fn_80040524(o);
    if (x10 && x10->char_type == 0) fn_800404ac();
}
