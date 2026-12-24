/* Act90_KilledToStone_ctor @ 80099e80  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__19Act90_KilledToStoneFP9Character */
/* Character fields from character_generated.h, skeleton_generated.h; ground as in 800431b0. */
/* Name (gama20000, PR 180): stores the id 0x90 and installs the class table 8031b718 of Act90_KilledToStone (destructor 8009a0e4). */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct S { char p[0x54]; struct F8 x54; } S;
typedef struct R { char p[0x1c]; float x1c; } R;
typedef struct T { char p0[0x4]; int bone_count; char p8[0x61c]; u8 bone_map[0x23]; } T;
struct Character { char p0[0x14]; char x14[4]; char p18[0xc]; float vel_x; char p28[0x4]; float vel_z; float x30; char p34[0x90]; int char_type; char pc8[0xc0]; T *skeleton; char *bone_matrices; char p190[0x94]; float ground; char p228[0xb]; struct F8 flags233; struct F8 flags234; char p235[0x1]; struct F8 flags236; char p237[0x3]; struct F8 flags23a; char p23b[0xd1]; struct F8 state30c; char p30d[0x3]; char x310[4]; char p314[0x230]; S *order_next; };
struct Root {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *owner; int id;
    virtual void d0();
    Root(Character *p, int id) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(p), id(id) {}
};
struct Act90_KilledToStone : Root {
    float x10; float x14; float x18; int x1c; u8 x20; u8 x21;
    Act90_KilledToStone(Character *p);
    virtual void d0();
};
extern char D_80311958[];
extern char D_8031b718[];
extern char D_80358f58[];
extern R D_8038b59c;
extern int sda_m6630;
extern "C" void fn_8015a14c(int, void *, int);
extern "C" void Character_SetVipMode(Character *);
extern "C" void fn_800a1324(void *);
extern "C" void Character_SetAllianceGroupIfAlive(Character *, int);
extern "C" void ActiveCharacters_TurnToStone(void *, Character *);
extern "C" float fabsf_ptr(float *);
extern "C" void Character_SetInvincible(Character *, int);
extern "C" float Rng_float(int *);
/* the original reads the byte again for the later clear (second lbz 0x234 at 0x80099fac): const-pointer accessor */
static inline u8 flag234(const Character *p) { return p->flags234.a0; }
static inline R *cur(Character *p) {
    if (p->skeleton == 0) return &D_8038b59c;
    {
        T *t = p->skeleton;
        u8 i = t->bone_map[6];
        if (i >= t->bone_count) i = t->bone_map[0];
        return (R *)(p->bone_matrices + i * 64);
    }
}
Act90_KilledToStone::Act90_KilledToStone(Character *p) : Root(p, 0x90) {
    float u;
    R *r;
    f2 = 0;
    f1 = 0;
    fn_8015a14c(0x43, p->x14, 0);
    p->flags236.a2 = 1;
    p->flags236.a5 = 1;
    p->state30c.a6 = 1;
    p->order_next->x54.a3 = 1;
    x10 = 0.0f;
    x14 = 0.0f;
    if (flag234(p)) {
        p->flags233.a7 = 1;
    } else if (p->flags233.a7) {
        p->vel_x = 0.0f;
        p->vel_z = 0.0f;
        p->x30 = u;
    } else {
        p->flags234.a0 = 0;
    }
    x1c = p->char_type;
    if (p->char_type == 0) {
        Character_SetVipMode(p);
        fn_800a1324(p->x310);
    } else if (p->flags233.a1) {
        Character_SetAllianceGroupIfAlive(p, 0x15);
    }
    p->flags23a.a6 = 1;
    ActiveCharacters_TurnToStone(D_80358f58, p);
    x21 = 0;
    r = cur(p);
    {
        float d = r->x1c - p->ground;
        if (fabsf_ptr(&d) < 0.6f) {
            x20 = 1;
            p->flags234.a1 = 1;
            Character_SetInvincible(p, 1);
        } else {
            x20 = 0;
            p->flags234.a1 = 0;
        }
    }
    x18 = Rng_float(&sda_m6630);
}
