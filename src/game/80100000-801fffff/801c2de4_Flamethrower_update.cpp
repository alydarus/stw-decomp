/* 801c2de4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Flamethrower_update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the skeleton as in
   skeleton_generated.h. */
//CPP
#include "match/ctx.h"

/* dp / np: the DOL keeps the direction and its unit copy in memory, w included (d.w stored at 0x801c3348, n.w at 0x801c343c). */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
struct V3
{
  f32 x, y, z;
  V3() {}
  V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct V4
{
  V4() {}
  V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V4 &operator=(const V3 &v) { x = v.x; y = v.y; z = v.z; return *this; }
  f32 x;
  f32 y;
  f32 z;
  f32 w;
};
#define SHARED_OWN_V3
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "match/anim_clip.h"
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  u32 c;
} Vtx;
typedef struct 
{
  Vtx v[16];
  u32 frame[16];     /* rectangle on the sheet */
  u8 col[16][4];
  u8 spin[16];
  u8 *flags() { return spin; }
} Buf;
typedef struct 
{
  Buf *b;
  char p4[2];
  u16 idx;
} Mesh;
typedef struct 
{
  f32 vx;
  f32 vy;
  f32 vz;
  f32 drag;
  u16 size;          /* it grows from size to end_size */
  u16 end_size;
  s16 life;
  s16 left;          /* of its life, in frames */
  f32 fade;
  f32 remainder;     /* of the fade, 801c3b10 */
} P;
typedef struct Skeleton 
{
  char p0[4];
  int bone_count;
  char p8[4];
  AnimClip *anim_data[0x186];
  u8 bone_map[0x24];
} Skeleton;
typedef struct 
{
  f32 m[16];
} Mtx;
typedef struct 
{
  int last;          /* particle made last, -1 none */
  Character *owner;
  u16 size;
  u16 end_size;
  f32 speed;
  int life;
  f32 drag;
  u8 stopped;
  char p19[0x2c - 0x19];
  Mesh *particles[0x50];
  P p[0x50];
  char pb6c[0xba0 - 0xb6c];
  int alive;
  u32 next;
  char pba8[4];
  void *sheet;
} Obj;
extern "C" {
extern int D_80351b98[];
extern Mtx D_803ca918;
extern int sda13_m6630;
void WeaponVolume_world_points_single(int *, V4 *, Mtx *);
void WeaponVolume_world_points(int *, int, V4 *, Mtx *);
void FlamethrowerParticle_apply_lift(P *);
int Flamethrower_GetAlphaStep(P *);
u32 FlamethrowerParticle_size(P *, u32, f32);
u32 Rng_range(void *, int, int);
f32 Rng_float(void *);
void SpriteSheet_GetFrameRect(void *, u32, u32 *);
double cos(double);
double sin(double);
u8 Flamethrower_update(Obj *o, u8 flag, f32 dt);
}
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
static inline void unit(V4 *v) {
    f32 inv = 1.0f / My_sqrtf((f32)(v->x * v->x) + (f32)(v->y * v->y) + (f32)(v->z * v->z));
    v->x *= inv;
    v->y *= inv;
    v->z *= inv;
}
inline static int Round(f32 t)
{
  if (t >= 0.0f)
    return (int) (0.5f + t);
  return (int) (t - 0.5f);
}
inline static Mtx *GetBone(Character *o, int b)
{
  Skeleton *k = o->anim.skeleton;
  int m = D_80351b98[b];
  u8 i;
  s8 j;
  if (k == 0)
    return &D_803ca918;
  j = m;
  i = j;
  if (j < 0x23)
    i = k->bone_map[j];
  if (i >= k->bone_count)
    i = k->bone_map[0];
  return &((Mtx *)o->anim.bone_matrices)[i];
}
static inline P *parts(Obj *o) { return o->p; }
static inline void moveBy(Vtx *v, f32 x, f32 y, f32 z) { v->x += x; v->y += y; v->z += z; }
static inline f32 Wrap(f32 a) { return a - 6.2831855f * (f32)Round(a / 6.2831855f); }
static inline V3 rotY(const V4 &v, f32 a) {
  f32 c = cos(a);
  f32 s = sin(a);
  return V3(v.x * c + v.z * s, v.y, v.x * -s + v.z * c);
}
static inline f32 Range(f32 lo, f32 w) { return lo + w * Rng_float(&sda13_m6630); }
static inline f32 Scaled(f32 v, f32 scale) { return v * scale; }
static inline void Fade(Mesh *m, P *p, f32 t) {
  u8 *cl = (u8 *) m->b + (m->idx << 2);
  cl[0x140] = 0x80 - (u8) Round(64.0f * t);
  cl[0x141] = 0x80 - (u8) Round(100.0f * t);
  cl[0x142] = 0x80 - (u8) Round(40.0f * t);
  cl[0x143] += Flamethrower_GetAlphaStep(p);
}
static inline V3 operator*(const V4 &v, f32 k) { return V3(v.x * k, v.y * k, v.z * k); }
static inline Vtx *vtx(Mesh *m) { return &m->b->v[m->idx]; }
static inline void setCol(Mesh *m, const u8 *c) {
  u8 *cl = (u8 *) m->b + (m->idx << 2);
  cl[0x140] = c[0];
  cl[0x141] = c[1];
  cl[0x142] = c[2];
  cl[0x143] = c[3];
}
static inline void setPos(Mesh *m, f32 x, f32 y, f32 z) {
  Vtx *v = &m->b->v[m->idx];
  v->x = x;
  v->y = y;
  v->z = z;
}
static inline void setUV(Mesh *m, const u32 *uv) { *(f32 *) &m->b->v[m->idx].c = *(const f32 *) uv; }
static inline void setFlag(Mesh *m, u8 f) { m->b->flags()[m->idx] = f; }
static inline u32 *uvs(Mesh *m) { return &((u32 *)m->b->frame)[m->idx]; }
static inline Vtx *at(Buf *page, int index) { Vtx *place = page->v; place += index; return place; }
static inline void age(Mesh *sprite, P *particle, u32 index, u32 *size) {
  f32 lifeLeft = (f32) particle->left / (f32) particle->life;    /* life left, 1 -> 0 */
  FlamethrowerParticle_apply_lift(particle);
  Fade(sprite, particle, lifeLeft);
  *size = FlamethrowerParticle_size(particle, index, lifeLeft);
}
/* one tick of a living particle: fade, then kill it once its packed size is past the limit */
static inline void live(Obj *thrower, Mesh *sprite, P *particle, u32 index, u32 *size) {
  age(sprite, particle, index, size);
  if ((index & 1) && (*size & 0xffff) > particle->end_size) {
    sprite->b->v[sprite->idx].c = -1;
    thrower->alive--;
  } else if ((index & 2) && (*size & 0xffff) > particle->size + ((particle->end_size - particle->size) >> 1)) {
    sprite->b->v[sprite->idx].c = -1;
    thrower->alive--;
  } else {
    *(f32 *) &sprite->b->v[sprite->idx].c = *(f32 *) size;
  }
}
/* One step of a flamethrower (same shape as 8027b080): moves its up to 80 particles and, with countFrame, ages them (the colour goes from 80 80 80 to
   40 1c 58 over the life). Then, unless it is stopped, it makes new ones along the way the weapon has moved since the last one. Returns true while
   any particle is alive. */
u8 Flamethrower_update(Obj *thrower, u8 countFrame, f32 dt)
{
  V4 points[4];    /* of the weapon, in the world; only the first is used */
  V4 unitWay;
  V4 way;
  Mesh *sprite;
  Vtx *place;
  P *particle;
  int left = thrower->alive;
  u32 index;
  Character *owner;
  for (index = 0; index < 0x50 && left != 0; index++)
  {
    sprite = thrower->particles[index];
    place = &sprite->b->v[sprite->idx];
    if (place->c != -1)
    {
      u32 size;
      left--;
      particle = parts(thrower) + index;
      moveBy(place, particle->vx * dt, particle->vy * dt, particle->vz * dt);
      if (countFrame)
      {
        if (--particle->left <= 0)
        {
          sprite->b->v[sprite->idx].c = -1;
          thrower->alive--;
        }
        else
        {
          live(thrower, sprite, particle, index, &size);
        }
      }
    }
  }
  if (thrower->stopped == 0)
  {
    owner = thrower->owner;
    AnimClip *clip = owner->anim.skeleton->anim_data[owner->anim.clip_id];
    int bone;
    V3 cur;
    V3 step;
    int count;
    Mesh *sprite;
    int j;
    if (!(clip->meta.impact.type == 1))
      bone = 0x3c;
    else
      bone = clip->meta.impact.weapon;
    if (bone == 0x3c)
      WeaponVolume_world_points_single(&owner->weapon_kind, &points[0], GetBone(owner, owner->weapon_kind));
    else
      WeaponVolume_world_points(&owner->weapon_kind, bone, &points[0], GetBone(owner, bone));
    count = 1;
    V3 start;
    start.x = points[0].x;
    start.y = points[0].y;
    start.z = points[0].z;
    cur = start;
    if (thrower->last != -1)
    {
      /* fill the gap since the last one: a particle every 0.0075 times its size */
      Mesh *sprite = thrower->particles[thrower->last];
      Vtx *place = at(sprite->b, sprite->idx);
      V4 *wayStore = &way, *unitStore = &unitWay;
      V4 sinceLast(cur.x - place->x, cur.y - place->y, cur.z - place->z);
      f32 spacing = 0.0075f * (f32) thrower->size;
      *wayStore = sinceLast;    /* ORIGINAL READS UNSET VALUE: dl.w (stfs f22 at 0x801c3348, f22 never written) (fix for PC port) */
      unit(wayStore);
      *unitStore = *wayStore;
      step = *unitStore * spacing;
      count = 1 + Round(My_sqrtf(sinceLast.x * sinceLast.x + sinceLast.y * sinceLast.y + sinceLast.z * sinceLast.z) / spacing);
      cur.x = place->x - step.x;
      cur.y = place->y - step.y;
      cur.z = place->z - step.z;
    }
    for (j = 0; j < count; j++)
    {
      u32 random = Rng_range(&sda13_m6630, 0, 0xff);    /* bit 1 picks the picture: 0 or 2 */
      sprite = thrower->particles[thrower->next];
      u32 frame;
      f32 fade;
      f32 angle;
      f32 heading;
      P *made;
      s16 life;
      P *sized;
      if (sprite->b->v[sprite->idx].c == -1)
        thrower->alive++;
      frame = random & 2;
      u8 colour[4] = {0x80, 0x64, 0x64, 0x64};
      u32 startSize;
      /* three of four are weaker: every odd one is half as bright, every second even one half as blue and opaque */
      if (thrower->next & 1)
      {
        colour[0] >>= 1;
        colour[1] >>= 1;
        colour[2] >>= 1;
        colour[3] >>= 1;
      }
      else if (thrower->next & 2)
      {
        colour[3] >>= 1;
        colour[2] >>= 1;
      }
      life = (int)(Scaled(thrower->life, 1.0f) * Range(0.75f, 0.25f));
      if (thrower->next & 3)
        life >>= 1;
      fade = -(f32) colour[3] / (f32) (life >> 1);
      made = parts(thrower) + thrower->next;
      /* forward at the speed of the thrower, up to 1 upward, and up to 5.4 degrees to either side of where the owner looks */
      V4 dir(0.0f, Rng_float(&sda13_m6630), thrower->speed);
      heading = owner->yaw;
      angle = Wrap(heading + (0.18849556f * Rng_float(&sda13_m6630) + -0.09424778f));
      V3 vel = rotY(dir, angle);
      sized = parts(thrower) + thrower->next;
      made->vx = vel.x;
      made->vy = vel.y;
      made->vz = vel.z;
      made->life = life;
      made->left = life;
      made->fade = fade;
      made->remainder = 0.0f;
      made->drag = thrower->drag;
      { u16 endSize = thrower->end_size; made->size = thrower->size; made->end_size = endSize; }
      startSize = FlamethrowerParticle_size(sized, thrower->next, 1.0f);
      setCol(sprite, colour);
      setPos(sprite, cur.x, cur.y, cur.z);
      setUV(sprite, &startSize);
      setFlag(sprite, 0);
      SpriteSheet_GetFrameRect(thrower->sheet, frame, uvs(sprite));
      thrower->last = thrower->next;
      if (++thrower->next >= 0x50)
        thrower->next = 0;
      cur.x += step.x;
      cur.y = cur.y + step.y;
      cur.z += step.z;
    }
  }
  return thrower->alive != 0;
}
