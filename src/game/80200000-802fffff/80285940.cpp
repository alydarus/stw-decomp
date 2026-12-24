/* 80285940 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__11Act80285940FP5Actor */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
struct Blender { char p0[16]; };
extern "C" {
void ActorAnimView_CaptureBlendPose(Blender *);
void MatrixBlock_StartClip(Blender *, Blender *);
void fn_80159b1c(int sound, float *at);
void fn_8020468c(void *, int kind, float *at);
extern char D_803af484[];
}
/* animation player of an actor */
struct Animation {
    Blender blender;
    char p10[0xb4 - 0x10];
    int frame;
    float time, speed, loopStart, loopLength;
    int loopFrame;
    int id;
    u8 looping : 1;
    void Loop(int animation) {
        if (looping) ActorAnimView_CaptureBlendPose(&blender);
        id = animation;
        time = 0.0f;
        speed = 1.0f;
        frame = (int)(time / 0.05f);
        looping = 1;
        loopStart = time;
        loopFrame = frame + 2;
        float end = 0.05f * (float)loopFrame;
        loopLength = end - loopStart;
        MatrixBlock_StartClip(&blender, &blender);
    }
};
struct Character {
    char p0[0x14];
    float position[4];
    char p24[0xc0 - 0x24];
    void *xc0;
    char pc4[0xe0 - 0xc4];
    Animation animation;
    char p1b4[0x236 - 0x1b4];
    u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1;
    char p237[0x30c - 0x237];
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1;
    char p30d[0x5d0 - 0x30d];
    u8 c0 : 1, c1 : 1, c2 : 1, c3 : 1;
};
/* what an actor is doing; vtable 0x80311958 */
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, state : 4, f10 : 1, f11 : 1;
    Character *actor;
    int kind;
    virtual ~Activity();
    Activity(Character *a, int kind) : f2(0), f3(0), f4(1), f5(0), f11(0), actor(a), kind(kind) {}
};
struct Act80285940 : Activity {
    u8 x10;
    u8 x11;
    Act80285940(Character *a);
    virtual ~Act80285940();
};
Act80285940::Act80285940(Character *a) : Activity(a, 0xd0) {
    a->b1 = 1;
    a->c3 = 1;
    a->a5 = 1;
    f1 = 0;
    f2 = 0;
    a->animation.Loop(0x67);
    state = 0;
    fn_80159b1c(0x75, a->position);
    fn_8020468c(D_803af484, 0x1d, a->position);
    x11 = 0x80;
}
