/* 801c64e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__14Act64_LevitateFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner, id and target of
   the activity as in gc_types.h and 801c9b90; radius, height, speed, angle and turn as in the constructor 801c5c08. */
//CPP
#include "match/ctx.h"

/* 801c64e0: one frame of a floating character. It hovers (flags.a) while it is no lower than 1 unit under its starting height, less than 2.5 units above
   the ground (its own or the target's) and plays one of its idle clips. Then it drifts: a new speed and way of turning every 2 to 4 seconds. After a hit
   (flags.b) it is pushed six times as hard until time_left runs out. An earlier version of this file called this swimming.
   The state flags are bool bit-fields: the DOL stores the bool result at 801c662c without masking it to 8 bits first. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
#include "include/anim_ids.h"
typedef struct BF
{
  bool a : 1;
  bool b : 1;
  bool c : 1;
  bool d : 1;
  bool e : 1;
  bool f : 1;
  bool g : 1;
  bool h : 1;
} BF;
typedef struct V4
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} V4;
typedef struct P
{
  char p0[6];
  u16 uid;
  char p8[0x14 - 8];
  V4 pos;
  char p24[0x1ac - 0x24];
  int anim_id;
  char p1b0[0x1fc - 0x1b0];
  f32 spawn_y;
  char p200[0x224 - 0x200];
  f32 ground;
  char p228[0x30c - 0x228];
  BF state30c;
} P;
typedef struct O
{
  BF state;
  char p1[3];
  P *owner;
  char p8[8];
  P *target;
  u32 target_uid;
  f32 radius;
  f32 height;
  char p20[0x34 - 0x20];
  f32 speed_x;
  f32 speed_z;
  f32 accel_x;
  f32 accel_z;
  f32 angle;
  f32 turn;          /* a second */
  f32 turned;
  f32 time_left;     /* to the next change of course */
  f32 max_speed;
  BF flags;          /* a up in the air, b thrown back by a hit */
} O;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
extern float D_80360434[];
extern char sda_m6630;
f32 sda_m7d50 = 0.1f;
f32 sda_m7d4c = 0.8f;
f32 sda_m7d48 = 0.9f;
f32 sda_m7d44 = 0.95f;
extern "C" float Rng_float(void *);
extern "C" float fabsf_ptr(float *);
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" void Act64_Levitate_pick_turn_rate(O *);
extern "C" void Act64_Levitate_push_from_others(O *, V4 *);
extern "C" void hover_height__9HoverBaseFiPvii(O *, int, V4 *, int, int);
inline static f32 My_sqrtf(f32 x)
{
  const double _half = .5;
  const double _three = 3.0;
  if (x > 0.0f)
  {
    double guess = __frsqrte((double) x);
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    return (f32) (x * guess);
  }
  else
    if (x < 0.0)
  {
    return D_804782E0[0];
  }
  else
  {
    f32 tmp = x;
    int bits = *((int *) (&tmp));
    int cls;
    switch (bits & 0x7f800000)
    {
      case 0x7f800000:
        if (bits & 0x7fffff)
        cls = 1;
      else
        cls = 2;
        break;

      case 0:
        if (bits & 0x7fffff)
        cls = 5;
      else
        cls = 3;
        break;

      default:
        cls = 4;
        break;

    }

    if (cls == 1)
      return D_804782E0[0];
    return x;
  }
}

static inline void Sq(float *px) {
    float x = *px;
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        *px = (f32)(x * guess);
    } else if (x < 0.0) {
        *px = D_804782E0[0];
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
        if (cls == 1) *px = D_804782E0[0];
    }
}
static inline void Set(V4 *out, f32 x, f32 y, f32 z) { out->x = x; out->y = y; out->z = z; }
inline static int rndi(float value)
{
  if (value >= 0.0f)
    return (int) (0.5f + value);
  return (int) (value - 0.5f);
}

inline static u8 valid(O *levitate)
{
  if (levitate->target == 0)
    return 0;
  if (levitate->target_uid != levitate->target->uid)
  {
    levitate->target = 0;
    return 0;
  }
  return 1;
}

/* the same three clips as in Act64_Levitate_is_idle_clip 801c6190 */
inline static bool IsIdleClip(P *character) { int id = character->anim_id; return (id == ANIM_FIGHT_READY || id == ANIM_ATTACK5 || id == ANIM_FIGHT_TAUNT_1); }
extern "C" void Update__14Act64_LevitateFv(O *levitate)
{
  V4 place;
  V4 sinceLast;
  V4 *way = &sinceLast;
  P *owner;
  f32 turned, angle, cosine, sine, scale, pushX, pushY, pushZ, turnedX, turnedZ, accelX, accelY, accelZ, speedX, speedY, speedZ, speed, inverse, newSpeedX, newSpeedZ, accelSize, moveX, moveY, moveZ;
  if (!valid(levitate) && levitate->flags.b)
  {
    levitate->flags.b = 0;
    levitate->time_left = -1.0f;
  }
  place.x = levitate->owner->pos.x;
  place.y = levitate->owner->pos.y;
  place.z = levitate->owner->pos.z;
  place.w = levitate->owner->pos.w;
  if (place.y >= levitate->owner->spawn_y - 1.0f && place.y > levitate->owner->ground &&
      (place.y < 2.5f + levitate->owner->ground || (levitate->target != 0 && place.y < 2.5f + levitate->target->ground)))
  {
    levitate->radius = 0.4f;
    if (0.4f < levitate->height)
      levitate->height = 0.4f;
    levitate->flags.a = IsIdleClip(levitate->owner);
  }
  else
  {
    levitate->flags.a = 0;
  }
  if (levitate->flags.a)
  {
    if (levitate->flags.b)
    {
      levitate->turned = 0.0f;
      Act64_Levitate_pick_turn_rate(levitate);
    }
    if (levitate->time_left > 0.0f)
    {
      levitate->time_left = levitate->time_left - D_80360434[1];
    }
    else
    {
      levitate->time_left = 2.0f + 2.0f * Rng_float(&sda_m6630);
      Act64_Levitate_pick_turn_rate(levitate);
      levitate->max_speed = 1.0f + Rng_float(&sda_m6630);
      levitate->turned = 0.0f;
      if (levitate->flags.b)
      {
        levitate->flags.b = 0;
        levitate->owner->state30c.b = 0;
        levitate->owner->state30c.h = 1;
      }
    }
    turned = levitate->turn * D_80360434[1];
    levitate->turned += fabsf_ptr(&turned);
    if (!levitate->flags.b && levitate->turned > 1.5707964f)
      levitate->turn = 0.0f;
    angle = levitate->turn * D_80360434[1] + levitate->angle;
    levitate->angle = angle - 6.2831855f * (float)rndi(angle / 6.2831855f);
    if (levitate->flags.b)
    {
      pushX = 0.0f;
      pushY = 0.0f;
      pushZ = 6.0f;
    }
    else
    {
      pushX = 0.0f;
      pushZ = 1.0f;
      pushY = 0.0f;
    }
    angle = levitate->angle;
    cosine = cos(angle);
    sine = sin(angle);
    scale = sda_m7d50;
    turnedX = pushX * cosine + pushZ * sine;
    turnedZ = pushX * -sine + pushZ * cosine;
    turnedX *= scale;
    pushY *= scale;
    turnedZ *= scale;
    accelX = levitate->accel_x;
    accelZ = levitate->accel_z;
    accelX += turnedX;
    accelZ += turnedZ;
    accelY = 0.0f;
    speedX = levitate->speed_x;
    speedY = 0.0f;
    accelY += pushY;
    speedZ = levitate->speed_z;
    /* the push of one frame is at most a quarter of the top speed */
    accelSize = accelX * accelX + accelY * accelY + accelZ * accelZ;
    if (My_sqrtf(accelSize) > 0.25f * levitate->max_speed)
    {
      Sq(&accelSize);
      inverse = 1.0f / accelSize;
      accelX *= inverse;
      accelY *= inverse;
      accelZ *= inverse;
      scale = 0.25f * levitate->max_speed;
      accelX *= scale;
      accelY *= scale;
      accelZ *= scale;
    }
    speedX += accelX;
    speedY += accelY;
    speedZ += accelZ;
    /* too fast: slow down a little each frame, more the faster it is */
    speed = My_sqrtf(speedX * speedX + speedY * speedY + speedZ * speedZ);
    if (speed > levitate->max_speed)
    {
      if (speed > 4.0f * levitate->max_speed)
      {
        speedX *= sda_m7d4c;
        speedY *= sda_m7d4c;
        speedZ *= sda_m7d4c;
      }
      else if (speed > 2.0f * levitate->max_speed)
      {
        speedX *= sda_m7d48;
        speedY *= sda_m7d48;
        speedZ *= sda_m7d48;
      }
      else
      {
        speedX *= sda_m7d44;
        speedY *= sda_m7d44;
        speedZ *= sda_m7d44;
      }
    }
    moveX = speedX * D_80360434[1];
    moveY = speedY * D_80360434[1];
    moveZ = speedZ * D_80360434[1];
    place.x += moveX;
    place.y += moveY;
    place.z += moveZ;
    if (!levitate->flags.b)
      Act64_Levitate_push_from_others(levitate, &place);
    owner = levitate->owner;
    inverse = D_80360434[1];
    inverse = 1.0f / inverse;
    {
      f32 dx = place.x - owner->pos.x;
      f32 dz = place.z - owner->pos.z;
      f32 dy = place.y - owner->pos.y;
      Set(way, dx, dy, dz);
    }
    newSpeedX = way->x * inverse;
    newSpeedZ = way->z * inverse;
    /* the speed it really had, after being pushed away from others */
    levitate->accel_x = newSpeedX - levitate->speed_x;
    levitate->accel_z = newSpeedZ - levitate->speed_z;
    levitate->speed_x = newSpeedX;
    levitate->speed_z = newSpeedZ;
  }
  hover_height__9HoverBaseFiPvii(levitate, 1, &place, levitate->flags.b, 0);
  if (levitate->flags.b)
  {
    levitate->state.c = 0;
    levitate->state.b = 0;
  }
  else if (levitate->flags.a)
  {
    levitate->state.c = 1;
    levitate->state.b = 1;
  }
  else
  {
    levitate->state.c = 0;
    levitate->state.b = 0;
  }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(P, AT(P, uid, Shared_Character, uid) && AT(P, pos, Shared_Character, pos) && AT(P, anim_id, Shared_Character, anim.clip_id) &&
    AT(P, spawn_y, Shared_Character, spawn_pos.y) && AT(P, ground, Shared_Character, ground_y) && AT(P, state30c, Shared_Character, state30c));
SAME_LAYOUT(O, AT(O, state, Shared_ActivityData, flags) && AT(O, owner, Shared_ActivityData, owner));
