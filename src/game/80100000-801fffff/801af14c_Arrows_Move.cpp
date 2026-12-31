/* 801af14c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Arrows_Move; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* The flight of the arrows, once a frame: gravity, or a new aim for those that have been sent at somebody (state 1, burning in state 2), then the
 * matrix of the model, the light that goes along and the sound. */
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
typedef unsigned short u16;
struct Matrix {
    float m[4][4];
    Matrix() {}
    Matrix(float d) {
        m[0][0] = d; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = d; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = d; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = d;
    }
};
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
#define V(n) virtual void d##n();
struct Unit {       /* an entity with the calls 36 and 42 of its class table named */
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35)
    virtual V3 *GetPosition();
    V(37) V(38) V(39) V(40) V(41)
    virtual struct Character *GetCharacter();
};
/* Names: Projectile and Emitter of 801bb320 */
#include "include/sound.h"
#include "include/shared/identity_matrix.h"
struct Projectile {
    float x, y, z, w, vx, vy, vz, vw;
    float prev_x, prev_y, prev_z, prev_w;
    Projectile *next;
    char p34[4];
    float yaw, pitch;
    Unit *owner;                /* who shot it */
    Unit *unit;                 /* whom it is meant for */
    char p48[4];
    FxHandle sound;
    char p5c[0x64 - 0x5c];
    struct { unsigned char burning : 1, other_model : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } flags;
    char p65[3];
    int state;
    char p6c[4];
    int effect;                 /* of the fire, -1 none */
    signed char light;          /* -1 none */
};
/* Projectile::state */
enum { FLYING = 0, AIM_AT_UNIT = 1, AIM_AT_UNIT_BURNING = 2 };
struct Sprite { char p[8]; Matrix m; };
struct SpritePool { unsigned int count; int kind; unsigned int used; Sprite *sprites; };
/* the base of the emitters of arrows, knives and axes, as in include/projectile_emitter.h; class table 8032f998, all 0 */
struct ProjectileEmitter {
    unsigned int count; int kind; int used; Sprite *sprites;
    Projectile *items, *free, *list;
    int live, size;
    float speed, gravity;
    virtual void Move() = 0;
};
struct Light { char p[0xbc]; float light_x, light_y, light_z, light_w; char pcc[0x100 - 0xcc]; };
extern "C" Light D_8038d9e0[];
extern "C" void Arrows_UpdateTrails(void *, Projectile *, float);
extern "C" double asin(double);
struct FrameClock { float now, step; char p8[8]; };
extern FrameClock D_80360434;
extern "C" const float sda2_m504c;      /* 1.0 */
extern "C" void *sda_m6a54;
extern "C" void FxHandle_update(FxHandle *, Projectile *);
extern "C" void ProjectileEmitter_UpdateCollisions(ProjectileEmitter *, int);
extern "C" void ProjectileEmitter_AimAtPoint(ProjectileEmitter *, V4 *, Projectile *, V4 *, float);
extern "C" void Character_NotifyIncomingMissile(Unit *, struct Character *, float);
extern "C" int SpriteEffectsManager_StartFireball(void *, Projectile *, int);
extern "C" double atan2(double, double);
extern "C" double cos(double);
extern "C" double sin(double);
static inline void SqrtIn(f32 &x)
{
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        x = (f32)(x * guess);
    } else if (x < 0.0) {
        x = D_804782E0[0];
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
        if (cls == 1) x = D_804782E0[0];
    }
}
class ArrowEmitter : public ProjectileEmitter {    /* its class table, 8032fa14, is written with this source */
public:
    void *trails;
    SpritePool *second_pool;    /* two sprites of model kind 3 (801bc860) */
    virtual void Move();        /* 801af14c */
};
void ArrowEmitter::Move() {
    float dt = D_80360434.step;
    float half_gravity = 0.5f * gravity;
    float fall, speed_gained;
    Projectile *arrow;
    fall = dt * (half_gravity * dt);
    speed_gained = gravity * dt;
    Matrix model = ((const Matrix &)IdentityMatrix());
    arrow = list;
    used = 0;
    second_pool->used = 0;
    for (; arrow; arrow = arrow->next) {
        if (arrow->state == FLYING) {
            arrow->prev_x = arrow->x;
            arrow->prev_y = arrow->y;
            arrow->prev_z = arrow->z;
            arrow->prev_w = arrow->w;
            {
                float step_x = arrow->vx * dt;
                float step_z = arrow->vz * dt;
                float step_y = arrow->vy * dt;
                arrow->x += step_x;
                arrow->y += step_y;
                arrow->z += step_z;
            }
            arrow->y += fall;
            arrow->vy += speed_gained;
            /* the point follows the way of flight */
            {
                float vx = arrow->vx, vy = arrow->vy, vz = arrow->vz;
                float len = vx * vx + vy * vy + vz * vz;
                SqrtIn(len);
                {
                    float inv = 1.0f / len;
                    vy = vy * inv;
                }
                arrow->pitch = -(f32)asin(vy);
            }
        } else if (arrow->state == AIM_AT_UNIT || arrow->state == AIM_AT_UNIT_BURNING) {
            V4 goal;
            V4 velocity;
            {
                /* at a point 1 m (sda2_m504c) above the place of the unit, without any spread */
                V3 *place = arrow->unit->GetPosition();
                float spread = 0.0f;
                float goal_x, goal_z, goal_y;
                goal_x = place->x + spread;
                goal_y = place->y + sda2_m504c;
                goal_z = place->z + spread;
                goal.x = goal_x;
                goal.z = goal_z;
                goal.y = goal_y;
                ProjectileEmitter_AimAtPoint(this, &goal, arrow, &velocity, spread);
            }
            arrow->vx = velocity.x;
            arrow->vy = velocity.y;
            arrow->vz = velocity.z;
            arrow->vw = velocity.w;
            arrow->yaw = (float)atan2(arrow->vx, arrow->vz);
            Character_NotifyIncomingMissile(arrow->unit, arrow->owner->GetCharacter(), arrow->yaw);
            if (arrow->state == AIM_AT_UNIT_BURNING) {
                arrow->flags.burning = 1;
                if (arrow->effect == -1) {
                    arrow->effect = SpriteEffectsManager_StartFireball(sda_m6a54, arrow, 2);
                }
            }
            arrow->state = FLYING;
        }
        {
            float pitch = arrow->pitch;
            float yaw = arrow->yaw;
            float cos_pitch = (f32)cos(pitch);
            float sin_pitch = (f32)sin(pitch);
            float cos_yaw = (f32)cos(yaw);
            float sin_yaw = (f32)sin(yaw);
            model.m[0][0] = cos_yaw;
            model.m[0][1] = sin_yaw * sin_pitch;
            model.m[0][2] = sin_yaw * cos_pitch;
            model.m[0][3] = 0.0f;
            model.m[1][0] = 0.0f;
            model.m[1][1] = cos_pitch;
            model.m[1][2] = -sin_pitch;
            model.m[1][3] = 0.0f;
            model.m[2][0] = -sin_yaw;
            model.m[2][1] = cos_yaw * sin_pitch;
            model.m[2][2] = cos_yaw * cos_pitch;
            model.m[0][3] = arrow->x;
            model.m[1][3] = arrow->y;
            model.m[2][3] = arrow->z;
        }
        if (arrow->light != -1) {
            Light *light = &D_8038d9e0[arrow->light];
            light->light_x = arrow->x;
            light->light_y = arrow->y;
            light->light_z = arrow->z;
            light->light_w = arrow->w;
        }
        if (arrow->flags.other_model) {
            SpritePool *pool = second_pool;
            if (pool->used < pool->count) {
                pool->sprites[pool->used].m = model;
                second_pool->used++;
            }
        } else {
            sprites[used].m = model;
            used++;
        }
        if (arrow->sound.def) FxHandle_update(&arrow->sound, arrow);
    }
    Arrows_UpdateTrails(trails, list, gravity);
    ProjectileEmitter_UpdateCollisions(this, 1);
}
