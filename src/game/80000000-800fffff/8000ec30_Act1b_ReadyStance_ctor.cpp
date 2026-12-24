/* 8000ec30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__17Act1b_ReadyStanceFP9Characteri */
/* Field names: clip1b: entry 0x1b of the list of clips at +0xc of the skeleton */
/* Field names: character_generated.h. */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Character;
struct M188 {
char p[0x78];
void *clip1b;
};
struct Bc {
u8 b0 : 1;
u8 b1 : 1;
};
struct G8 {
char p[8];
f32 x8;
};
struct Gd {
char p[0x2a];
u8 x2a;
};
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" void *Character_GetAimTarget(struct Character *);
extern "C" void Character_TakeOutBow(struct Character *);
extern "C" G8 *ActiveCharacters_GetPlayerStick(void *);
extern "C" int Rng_int(int *, int);
extern char D_80358f58[];
extern Gd D_803a7ed0;
extern int sda_m6630;
struct Character {
    char p0[0xbc];
Bc *progress;
char pc0[0xe0 - 0xc0];
char anim[0x188 - 0xe0];
    M188 *skeleton;
char p18c[0x194 - 0x18c];
    int anim_frame;
f32 anim_time;
f32 anim_rate;
f32 anim_time_prev;
f32 anim_frame_err;
int anim_frame_end;
int anim_id;
    u8 k0 : 1;
u8 k1 : 1;
u8 k2 : 1;
u8 k3 : 1;
u8 k4 : 1;
u8 k5 : 1;
u8 k6 : 1;
u8 k7 : 1;
    char p1b1[0x236 - 0x1b1];
    u8 n0 : 1;
u8 n1 : 1;
u8 n2 : 1;
u8 n3 : 1;
u8 n4 : 1;
u8 n5 : 1;
u8 n6 : 1;
u8 n7 : 1;
    char p237[0x30c - 0x237];
    u8 q0 : 1;
u8 q1 : 1;
u8 q2 : 1;
u8 q3 : 1;
u8 q4 : 1;
u8 q5 : 1;
u8 q6 : 1;
u8 q7 : 1;
    char p30d[0x5d0 - 0x30d];
    u8 s0 : 1;
u8 s1 : 1;
    void start(int id, f32 d) {
        if (k0) ActorAnimView_CaptureBlendPose(anim);
        anim_id = id;
        anim_time = d;
        anim_rate = 1.0f;
        anim_frame = (int)(anim_time / 0.05f);
        k0 = 1;
        anim_time_prev = anim_time;
        anim_frame_end = anim_frame + 2;
        f32 tt = 0.05f * (f32)anim_frame_end;
        anim_frame_err = tt - anim_time_prev;
        MatrixBlock_StartClip(anim, anim);
    }
};
enum Id { ID_A = 0x1b, ID_B = 0x1c };
struct Base_80311958 {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *owner;
    Id id;
    virtual ~Base_80311958();
    Base_80311958(Character *o, int m) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(m == 2 ? ID_B : ID_A) {}
};
struct Mid_8031bc48 : Base_80311958 {
    virtual void v0();
    Mid_8031bc48(Character *o, int m) : Base_80311958(o, m) {}
};
struct Act1b_ReadyStance : Mid_8031bc48 {
    int x10;
    f32 x14;
    virtual ~Act1b_ReadyStance();
    Act1b_ReadyStance(Character *o, int m);
};
Act1b_ReadyStance::Act1b_ReadyStance(Character *o, int m) : Mid_8031bc48(o, m) {
    int a, b2;
    x14 = 0.0f;
    if (m == 1) {
        o->q3 = 1;
    }
    o->q7 = 1;
    b2 = 0x184;
    f1 = 1;
    f2 = 0;
    x10 = m;
    o->n5 = 1;
    if (x10 == 1) {
        o->s1 = 1;
        a = 0x20;
    } else if (x10 == 2) {
        if (Character_GetAimTarget(o) == 0) {
            f32 v = ActiveCharacters_GetPlayerStick(D_80358f58)->x8;
            f32 w = v;
            if (D_803a7ed0.x2a & 1) {
                w = -v;
            }
            if (w) {
                if (w > 0.0f) {
                    a = 0x6f;
                } else {
                    a = 0x70;
                }
            } else {
                a = 0x6c;
            }
        } else {
            a = 0x6c;
        }
        Character_TakeOutBow(o);
        o->progress->b1 = 1;
    } else if (x10 == 0) {
        if (o->skeleton->clip1b && Rng_int(&sda_m6630, 1) == 0) {
            a = 0x1b;
            b2 = 0x1a;
        } else {
            b2 = 0x1b;
            a = 0x1a;
        }
    } else {
        a = 0x184;
    }
    if (a != o->anim_id && b2 != o->anim_id) {
        o->start(a, 0.0f);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, progress, Shared_Character, progress) && AT(Character, anim, Shared_Character, anim) && AT(Character, skeleton, Shared_Character, anim.skeleton) &&
    AT(Character, anim_frame, Shared_Character, anim.frame) && AT(Character, anim_time, Shared_Character, anim.time) && AT(Character, anim_rate, Shared_Character, anim.speed) &&
    AT(Character, anim_time_prev, Shared_Character, anim.loop_start) && AT(Character, anim_frame_err, Shared_Character, anim.loop_length) && AT(Character, anim_frame_end, Shared_Character, anim.loop_end_frame) &&
    AT(Character, anim_id, Shared_Character, anim.clip_id) && AFTER(Character, anim_id, Shared_Character, anim.flags) && AFTER(Character, p1b1, Shared_Character, flags236) &&
    AFTER(Character, p237, Shared_Character, state30c) && AFTER(Character, p30d, Shared_Character, flags5d0));
SAME_LAYOUT(Base_80311958, AT(Base_80311958, owner, Shared_ActivityData, owner) && AT(Base_80311958, id, Shared_ActivityData, id));
