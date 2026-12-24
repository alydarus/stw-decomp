/* 801c5c08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__17Activity_8032FF3CFP9CharacterP9CharacterP4Vec3PC4Vec4UcUc */
//CPP
#include "match/ctx.h"

#pragma exceptions off
typedef unsigned char u8;
typedef unsigned short u16;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Vec4 { float x, y, z, w; };
struct Blender { char p0[16]; };
extern "C" {
void ActorAnimView_CaptureBlendPose(Blender *);
void MatrixBlock_StartClip(Blender *, Blender *);
}
struct Animation {
    Blender blender;
    char p10[0xb4 - 0x10];
    int frame;
    float time, speed, loopStart, loopLength;
    int loopFrame;
    int id;
    u8 looping : 1;
    void Loop(int animation, float s) {
        if (looping) ActorAnimView_CaptureBlendPose(&blender);
        id = animation;
        time = 0.0f;
        speed = s;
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
    char p0[6];
    u16 number;
    char p8[0x14 - 8];
    Vec4 position;
    char p24[0x58 - 0x24];
    Vec3 lastPosition;
    char p64[0xe0 - 0x64];
    Animation animation;
    char p1b4[0x233 - 0x1b4];
    Bits f233, f234;
    char p235[0x240 - 0x235];
    u8 hang_time;
    char p241[0x30c - 0x241];
    Bits f30c;
};
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *actor;
    int id;
    virtual ~Activity();
    Activity(Character *a, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), actor(a), id(i) {}
};
struct World { char p0[0x218]; char obstacles[4]; };
extern "C" {
extern World *sda_m69c0;
extern char D_803af484[];       /* plays voices */
extern char sda_m6630;          /* random numbers */
extern float sda_m8000;
void *fn_80291920(void *obstacles, Vec4 *position, int, Character *, Vec3 *velocity, float);
void fn_80204340(char *, int voice, Character *);
float Rng_float(char *);      /* from 0 to 1 */
double atan2(double, double);     /* atan2 */
}
/* activities that keep other actors out of the way */
struct Moving : Activity {
    Character *other;
    int otherNumber;
    float radius, height, x20;
    void *obstacle;
    Moving(Character *a, int i) : Activity(a, i) {
        other = 0;
        height = 0.4f;
        radius = 0.4f;
        x20 = 0.0f;
        Vec3 still(0.0f, 0.0f, 0.0f);
        obstacle = fn_80291920(sda_m69c0->obstacles, &a->position, 0, a, &still, -1.0f);
    }
    virtual ~Moving();
    void SetRadius(float r) {
        radius = r;
        if (r < height) height = r;
    }
};
/* activity 0x64: the actor flies away from another one or from a spot */
struct Activity_8032FF3C : Moving {
    Vec3 x28;
    float speedX, speedZ;
    float x3c, x40;
    float angle, turn, x4c, x50, x54;
    Bits f58;
    Activity_8032FF3C(Character *a, Character *by, Vec3 *v, const Vec4 *from, u8 hit, u8 keepSpeed);
    virtual ~Activity_8032FF3C();
};
extern "C" void Activity_8032FF3C_try_idle_variant(Activity_8032FF3C *);
extern "C" u8 fn_801c6190(Activity_8032FF3C *, int animation);
Activity_8032FF3C::Activity_8032FF3C(Character *a, Character *by, Vec3 *v, const Vec4 *from, u8 hit, u8 keepSpeed) : Moving(a, 0x64) {
    int animation;
    u8 restart;
    u8 moving;
    other = by;
    if (by) otherNumber = by->number;
    x28 = *v;
    f58.b1 = hit;
    a->f233.b7 = 0;
    a->f233.b6 = 0;
    f2 = 0;
    f1 = 0;
    restart = 1;
    moving = 0;
    if (hit) {
        fn_80204340(D_803af484, 9, a);
        a->f234.b0 = 1;
        animation = 0x35;
        moving = keepSpeed;
        restart = 0;
        a->hang_time = 0;
    } else if (a->f234.b0) {
        animation = 0x1a;
        moving = keepSpeed;
    } else {
        switch (a->animation.id) {
        case 0x1a:
            restart = 0;
        case 0x35:
        case 0xf5:
            a->f234.b0 = 1;
            moving = keepSpeed;
            a->hang_time = 0;
        case 0x3d:
        case 0xcb:
            animation = 0x1a;
            break;
        default:
            animation = 0xcb;
            break;
        }
    }
    if (restart) a->animation.Loop(animation, 1.0f);
    else if (!hit) Activity_8032FF3C_try_idle_variant(this);
    angle = 0.0f;
    turn = 0.0f;
    x50 = 0.0f;
    x54 = 2.0f;
    x3c = 0.0f;
    x40 = 0.0f;
    x4c = 0.0f;
    f58.b0 = fn_801c6190(this, animation);
    if (!moving) {
        speedX = 0.0f;
        speedZ = 0.0f;
    } else {
        speedX = a->position.x - a->lastPosition.x;
        speedZ = a->position.z - a->lastPosition.z;
        speedX *= sda_m8000;
        speedZ *= sda_m8000;
    }
    SetRadius(0.4f);
    float z = other->position.z - a->position.z;
    float x = other->position.x - a->position.x;
    if (f58.b1 || from) {
        if (from) {
            const Vec4 &p = a->position;     /* the original loads it again here, 0x801c5fe0 */
            x = from->x - p.x;
            z = from->z - p.z;
            x54 = 15.0f;
            x50 = 1.0f;
            a->f30c.b7 = 1;
            SetRadius(0.05f);
            f58.b0 = 0;
        } else {
            x54 = 25.0f;
            x50 = 1.0f;
            a->f30c.b1 = 1;
            turn = 0.3926991f;
        }
        angle = atan2(x, z);
    } else {
        float dx = a->position.x - a->lastPosition.x;
        float dz = a->position.z - a->lastPosition.z;
        if (dx * dx + dz * dz > 0.0f) {
            angle = atan2(dx, dz);
        } else {
            angle = atan2(x, z);
            angle += 3.1415927f - 0.5f * (3.1415927f * Rng_float(&sda_m6630));
        }
        a->f30c.b7 = 1;
    }
}
