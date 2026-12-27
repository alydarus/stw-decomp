/* 801c5c08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__14Act64_LevitateFP9CharacterP9CharacterP2V3PC2V4UcUc */
//CPP
#include "match/ctx.h"

#pragma exceptions off
typedef unsigned char u8;
typedef unsigned short u16;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
};
#define SHARED_OWN_V3
#include "include/shared/character.h"
extern "C" {
void ActorAnimView_CaptureBlendPose(AnimPlayer *);
void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
}
/* functions of this file on the shared AnimPlayer */
struct Animation : AnimPlayer {
    void Loop(int animation, float s) {
        if (flags.b0) ActorAnimView_CaptureBlendPose(&(*(AnimPlayer *)&rows));
        clip_id = animation;
        time = 0.0f;
        speed = s;
        frame = (int)(time / 0.05f);
        flags.b0 = 1;
        loop_start = time;
        loop_end_frame = frame + 2;
        float end = 0.05f * (float)loop_end_frame;
        loop_length = end - loop_start;
        MatrixBlock_StartClip(&(*(AnimPlayer *)&rows), &(*(AnimPlayer *)&rows));
    }
};
struct World { char p0[0x218]; char obstacles[4]; };
extern "C" {
extern World *sda_m69c0;
extern char D_803af484[];       /* plays voices */
extern char sda_m6630;          /* random numbers */
extern float sda_m8000;
int PriestessSteams_Start(void *obstacles, V4 *position, int, Character *, V3 *velocity, float);
void SoundEvents_PlayOnCharacter(char *, int voice, Character *);
float Rng_float(char *);      /* from 0 to 1 */
double atan2(double, double);     /* atan2 */
}
/* activities that keep other actors out of the way */
struct Moving : Activity {
    Character *other;
    int otherNumber;
    float radius, height, x20;
    int obstacle;
    Moving(Character *a, int i) : Activity(a, i) {
        other = 0;
        height = 0.4f;
        radius = 0.4f;
        x20 = 0.0f;
        V3 still(0.0f, 0.0f, 0.0f);
        obstacle = PriestessSteams_Start(sda_m69c0->obstacles, &a->pos, 0, a, &still, -1.0f);
    }
    virtual ~Moving();
    void SetRadius(float r) {
        radius = r;
        if (r < height) height = r;
    }
};
/* activity 0x64: the actor flies away from another one or from a spot */
struct Act64_Levitate : Moving {
    V3 x28;
    float speedX, speedZ;
    float x3c, x40;
    float angle, turn, x4c, x50, x54;
    Bits8 f58;
    Act64_Levitate(Character *a, Character *by, V3 *v, const V4 *from, u8 hit, u8 keepSpeed);
    virtual ~Act64_Levitate();
};
extern "C" void Act64_Levitate_try_idle_variant(Act64_Levitate *);
extern "C" u8 Act64_Levitate_is_idle_clip(Act64_Levitate *, int animation);
Act64_Levitate::Act64_Levitate(Character *a, Character *by, V3 *v, const V4 *from, u8 hit, u8 keepSpeed) : Moving(a, 0x64) {
    int animation;
    u8 restart;
    u8 moving;
    other = by;
    if (by) otherNumber = by->uid;
    x28 = *v;
    f58.b1 = hit;
    a->flags233.b7 = 0;
    a->flags233.b6 = 0;
    f2 = 0;
    f1 = 0;
    restart = 1;
    moving = 0;
    if (hit) {
        SoundEvents_PlayOnCharacter(D_803af484, 9, a);
        a->flags234.b0 = 1;
        animation = 0x35;
        moving = keepSpeed;
        restart = 0;
        a->hang_time = 0;
    } else if (a->flags234.b0) {
        animation = 0x1a;
        moving = keepSpeed;
    } else {
        switch (a->anim.clip_id) {
        case 0x1a:
            restart = 0;
        case 0x35:
        case 0xf5:
            a->flags234.b0 = 1;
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
    if (restart) ((Animation &)a->anim).Loop(animation, 1.0f);
    else if (!hit) Act64_Levitate_try_idle_variant(this);
    angle = 0.0f;
    turn = 0.0f;
    x50 = 0.0f;
    x54 = 2.0f;
    x3c = 0.0f;
    x40 = 0.0f;
    x4c = 0.0f;
    f58.b0 = Act64_Levitate_is_idle_clip(this, animation);
    if (!moving) {
        speedX = 0.0f;
        speedZ = 0.0f;
    } else {
        speedX = a->pos.x - a->prev_pos.x;
        speedZ = a->pos.z - a->prev_pos.z;
        speedX *= sda_m8000;
        speedZ *= sda_m8000;
    }
    SetRadius(0.4f);
    float z = other->pos.z - a->pos.z;
    float x = other->pos.x - a->pos.x;
    if (f58.b1 || from) {
        if (from) {
            const V4 &p = a->pos;     /* the original loads it again here, 0x801c5fe0 */
            x = from->x - p.x;
            z = from->z - p.z;
            x54 = 15.0f;
            x50 = 1.0f;
            a->state30c.b7 = 1;
            SetRadius(0.05f);
            f58.b0 = 0;
        } else {
            x54 = 25.0f;
            x50 = 1.0f;
            a->state30c.b1 = 1;
            turn = 0.3926991f;
        }
        angle = atan2(x, z);
    } else {
        float dx = a->pos.x - a->prev_pos.x;
        float dz = a->pos.z - a->prev_pos.z;
        if (dx * dx + dz * dz > 0.0f) {
            angle = atan2(dx, dz);
        } else {
            angle = atan2(x, z);
            angle += 3.1415927f - 0.5f * (3.1415927f * Rng_float(&sda_m6630));
        }
        a->state30c.b7 = 1;
    }
}
