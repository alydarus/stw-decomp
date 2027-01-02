/* 801af710 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Axes_Move; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* The flight of the axes, once a frame: gravity and four turns a second, or a new aim for those that have been sent at somebody (state 1, burning
 * in state 2), then the matrix of the model and the sound. The arrows do the same: 801af14c. */
#include "match/ctx.h"

typedef unsigned char u8;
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
#undef V
/* Names: Projectile and Emitter of 801bb320 */
#include "include/sound.h"
#include "include/shared/identity_matrix.h"
/* the base of the emitters of arrows, knives and axes; class table 8032f998, all 0 */
struct ProjectileEmitter {
    virtual void Move() = 0;
};
struct Projectile { float x, y, z, w, vx, vy, vz, vw; float prev_x, prev_y, prev_z, prev_w; Projectile *next; char p34[4]; float yaw, pitch; Unit *owner; Unit *unit; char p48[4]; FxHandle sound;
    char p5c[0x64 - 0x5c]; struct { unsigned char burning : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } flags; char p65[3]; int state; char p6c[4]; int effect; };
/* Projectile::state */
enum { FLYING = 0, AIM_AT_UNIT = 1, AIM_AT_UNIT_BURNING = 2 };
struct Sprite { char p[8]; Matrix m; };
struct Emitter { char p[8]; int used; Sprite *sprites; char p10[8]; Projectile *list; char p1c[0xc]; float gravity; };
struct FrameClock { float now, step; char p8[8]; };
extern FrameClock D_80360434;
extern "C" const float sda2_m504c;      /* 1.0 */
extern "C" const float sda2_m5048;
extern "C" char *sda_m69c0;
extern "C" void *sda_m6a54;
extern "C" void FxHandle_update(FxHandle *, Projectile *);
extern "C" void ProjectileEmitter_UpdateCollisions(Emitter *, int);
extern "C" int MagicDusts_Start(char *, Projectile *, int, float, float);
extern "C" void ProjectileEmitter_AimAtPoint(Emitter *, V4 *, Projectile *, V4 *, float);
extern "C" void Character_NotifyIncomingMissile(Unit *, struct Character *, float);
extern "C" int SpriteEffectsManager_StartFireball(void *, Projectile *, int);
extern "C" double atan2(double, double);
extern "C" double cos(double);
extern "C" double sin(double);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
class Axes : public ProjectileEmitter {    /* its class table, 8032fa08, is written with this source */
public:
    virtual void Move();                                                                          /* 801af710 */
};
void Axes::Move() {
    float dt = D_80360434.step;
    float half_gravity = 0.5f * ((Emitter *)this)->gravity;
    float turn, fall, speed_gained, zero;
    Projectile *axe;
    fall = dt * (half_gravity * dt);
    speed_gained = ((Emitter *)this)->gravity * dt;
    Matrix model = ((const Matrix &)IdentityMatrix());
    turn = 25.132742f * dt;     /* four turns a second */
    zero = 0.0f;
    axe = ((Emitter *)this)->list;
    ((Emitter *)this)->used = 0;
    for (; axe; axe = axe->next) {
        if (axe->state == FLYING) {
            axe->prev_x = axe->x;
            axe->prev_y = axe->y;
            axe->prev_z = axe->z;
            axe->prev_w = axe->w;
            {
                float step_x = axe->vx * dt;
                float step_z = axe->vz * dt;
                float step_y = axe->vy * dt;
                axe->x += step_x;
                axe->y += step_y;
                axe->z += step_z;
            }
            axe->y += fall;
            axe->vy += speed_gained;
            axe->pitch += turn;
            axe->pitch = wrap(axe->pitch, 6.2831855f);
        } else if (axe->state == AIM_AT_UNIT || axe->state == AIM_AT_UNIT_BURNING) {
            V4 goal;
            V4 velocity;
            MagicDusts_Start(sda_m69c0 + 0x1c8, axe, 0, 0.0f, 0.0f);
            /* at a point 1.0 above the place of the unit, without any spread */
            {
                V3 *place = axe->unit->GetPosition();
                float spread = 0.0f;
                float goal_z, goal_x, goal_y;
                goal_x = place->x + spread;
                goal_y = place->y + sda2_m504c;
                goal_z = place->z + spread;
                goal.x = goal_x;
                goal.z = goal_z;
                goal.y = goal_y;
                ProjectileEmitter_AimAtPoint((Emitter *)this, &goal, axe, &velocity, spread);
            }
            axe->vx = velocity.x;
            axe->vy = velocity.y;
            axe->vz = velocity.z;
            axe->vw = velocity.w;
            axe->yaw = (float)atan2(axe->vx, axe->vz);
            Character_NotifyIncomingMissile(axe->unit, axe->owner->GetCharacter(), axe->yaw);
            if (axe->state == AIM_AT_UNIT_BURNING) {
                axe->flags.burning = 1;
                if (axe->effect == -1) axe->effect = SpriteEffectsManager_StartFireball(sda_m6a54, axe, 2);
            }
            axe->state = FLYING;
        }
        {
            float pitch = axe->pitch;
            float yaw = axe->yaw;
            float cos_pitch = (float)cos(pitch);
            float sin_pitch = (float)sin(pitch);
            float cos_yaw = (float)cos(yaw);
            float sin_yaw = (float)sin(yaw);
            model.m[0][0] = cos_yaw;
            model.m[0][1] = sin_yaw * sin_pitch;
            model.m[0][2] = sin_yaw * cos_pitch;
            model.m[0][3] = zero;
            model.m[1][0] = zero;
            model.m[1][1] = cos_pitch;
            model.m[1][2] = -sin_pitch;
            model.m[1][3] = zero;
            model.m[2][0] = -sin_yaw;
            model.m[2][1] = cos_yaw * sin_pitch;
            model.m[2][2] = cos_yaw * cos_pitch;
            model.m[0][3] = axe->x;
            model.m[1][3] = axe->y;
            model.m[2][3] = axe->z;
        }
        ((Emitter *)this)->sprites[((Emitter *)this)->used].m = model;
        ((Emitter *)this)->used++;
        if (axe->sound.def) FxHandle_update(&axe->sound, axe);
    }
    ProjectileEmitter_UpdateCollisions((Emitter *)this, 1);
}
