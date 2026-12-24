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
  u32 x100[16];
  u8 col[16][4];
  u8 x180[16];
  u8 *flags() { return x180; }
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
  f32 xc;
  u16 x10;
  u16 x12;
  s16 x14;
  s16 x16;
  f32 x18;
  f32 x1c;
} P;
typedef struct 
{
  char p[0x30];
  u8 x30h : 1;
  u8 x30l : 7;
  char p31[0xb];
  s8 x3c;
} Ent;
typedef struct 
{
  char p0[4];
  int bone_count;
  char p8[4];
  Ent *anim_data[0x186];
  u8 bone_map[0x24];
} Skel;
typedef struct 
{
  f32 m[16];
} Mtx;
typedef struct 
{
  char p0[0x50];
  f32 yaw;
  char p54[0x188 - 0x54];
  Skel *skeleton;
  Mtx *bone_matrices;
  char p190[0x1ac - 0x190];
  int anim_id;
  char p1b0[0x5f4 - 0x1b0];
  int weapon_kind;
} Own;
typedef struct 
{
  int x0;
  Own *owner;
  u16 x8;
  u16 xa;
  f32 xc;
  int x10;
  f32 x14;
  u8 x18;
  char p19[0x2c - 0x19];
  Mesh *particles[0x50];
  P p[0x50];
  char pb6c[0xba0 - 0xb6c];
  int xba0;
  u32 xba4;
  char pba8[4];
  int xbac;
} Obj;
extern "C" {
extern int D_80351b98[];
extern Mtx D_803ca918;
extern int sda13_m6630;
void WeaponVolume_world_points_single(int *, V4 *, Mtx *);
void WeaponVolume_world_points(int *, int, V4 *, Mtx *);
void FlamethrowerParticle_apply_lift(P *);
int fn_801c3b10(P *);
u32 FlamethrowerParticle_size(P *, u32, f32);
u32 Rng_range(void *, int, int);
f32 Rng_float(void *);
void SpriteSheet_GetFrameRect(int, u32, u32 *);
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
inline static Mtx *GetBone(Own *o, int b)
{
  Skel *k = o->skeleton;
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
  return &o->bone_matrices[i];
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
  cl[0x143] += fn_801c3b10(p);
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
static inline u32 *uvs(Mesh *m) { u8 *b = (u8 *) m->b; b += m->idx << 2; return (u32 *) (b + 0x100); }
static inline Vtx *at(Buf *b, int i) { Vtx *v = b->v; v += i; return v; }
static inline void age(Mesh *m, P *p, u32 i, u32 *uv) {
  f32 t = (f32) p->x16 / (f32) p->x14;    /* life left, 1 -> 0 */
  FlamethrowerParticle_apply_lift(p);
  Fade(m, p, t);
  *uv = FlamethrowerParticle_size(p, i, t);
}
/* one tick of a living particle: fade, then kill it once its packed size is past the limit */
static inline void live(Obj *o, Mesh *m, P *p, u32 i, u32 *uv) {
  age(m, p, i, uv);
  if ((i & 1) && (*uv & 0xffff) > p->x12) {
    m->b->v[m->idx].c = -1;
    o->xba0--;
  } else if ((i & 2) && (*uv & 0xffff) > p->x10 + ((p->x12 - p->x10) >> 1)) {
    m->b->v[m->idx].c = -1;
    o->xba0--;
  } else {
    *(f32 *) &m->b->v[m->idx].c = *(f32 *) uv;
  }
}
/* spark trail emitter update (same shape as 8027b080): moves the 80 live particles, ages them
   (colour fades 80 80 80 -> 40 1c 58 over the life), then spawns new ones along the path the owner
   bone moved since the last spawn. Returns true while any particle is alive. */
u8 Flamethrower_update(Obj *o, u8 flag, f32 dt)
{
  V4 pos[4];    /* fn_8005ab0c / fn_8005ab3c output (0x40 bytes) */
  V4 n;
  V4 d;
  Mesh *m;
  Vtx *v;
  P *p;
  int left = o->xba0;
  u32 i;
  Own *own;
  for (i = 0; i < 0x50 && left != 0; i++)
  {
    m = o->particles[i];
    v = &m->b->v[m->idx];
    if (v->c != -1)
    {
      u32 res1;
      left--;
      p = parts(o) + i;
      moveBy(v, p->vx * dt, p->vy * dt, p->vz * dt);
      if (flag)
      {
        if (--p->x16 <= 0)
        {
          m->b->v[m->idx].c = -1;
          o->xba0--;
        }
        else
        {
          live(o, m, p, i, &res1);
        }
      }
    }
  }
  if (o->x18 == 0)
  {
    own = o->owner;
    Ent *e = own->skeleton->anim_data[own->anim_id];
    int bone;
    V3 cur;
    V3 step;
    int cnt;
    Mesh *m;
    int j;
    if (!(e->x30l == 1))
      bone = 0x3c;
    else
      bone = e->x3c;
    if (bone == 0x3c)
      WeaponVolume_world_points_single(&own->weapon_kind, &pos[0], GetBone(own, own->weapon_kind));
    else
      WeaponVolume_world_points(&own->weapon_kind, bone, &pos[0], GetBone(own, bone));
    cnt = 1;
    V3 start;
    start.x = pos[0].x;
    start.y = pos[0].y;
    start.z = pos[0].z;
    cur = start;
    if (o->x0 != -1)
    {
      /* fill the gap since the last spawn with particles every k units */
      Mesh *m = o->particles[o->x0];
      Vtx *v = at(m->b, m->idx);
      V4 *dp = &d, *np = &n;
      V4 dl(cur.x - v->x, cur.y - v->y, cur.z - v->z);
      f32 k = 0.0075f * (f32) o->x8;
      *dp = dl;    /* ORIGINAL READS UNSET VALUE: dl.w (stfs f22 at 0x801c3348, f22 never written) (fix for PC port) */
      unit(dp);
      *np = *dp;
      step = *np * k;
      cnt = 1 + Round(My_sqrtf(dl.x * dl.x + dl.y * dl.y + dl.z * dl.z) / k);
      cur.x = v->x - step.x;
      cur.y = v->y - step.y;
      cur.z = v->z - step.z;
    }
    for (j = 0; j < cnt; j++)
    {
      u32 r = Rng_range(&sda13_m6630, 0, 0xff);    /* bit 1: larger flash */
      m = o->particles[o->xba4];
      u32 flg;
      f32 fade;
      f32 ang;
      f32 base;
      P *q0;
      s16 life;
      P *q;
      if (m->b->v[m->idx].c == -1)
        o->xba0++;
      flg = r & 2;
      u8 c[4] = {0x80, 0x64, 0x64, 0x64};
      u32 res2;
      if (o->xba4 & 1)
      {
        c[0] >>= 1;
        c[1] >>= 1;
        c[2] >>= 1;
        c[3] >>= 1;
      }
      else if (o->xba4 & 2)
      {
        c[3] >>= 1;
        c[2] >>= 1;
      }
      life = (int)(Scaled(o->x10, 1.0f) * Range(0.75f, 0.25f));
      if (o->xba4 & 3)
        life >>= 1;
      fade = -(f32) c[3] / (f32) (life >> 1);
      q0 = parts(o) + o->xba4;
      V4 dir(0.0f, Rng_float(&sda13_m6630), o->xc);
      base = own->yaw;
      ang = Wrap(base + (0.18849556f * Rng_float(&sda13_m6630) + -0.09424778f));
      V3 vel = rotY(dir, ang);
      q = parts(o) + o->xba4;
      q0->vx = vel.x;
      q0->vy = vel.y;
      q0->vz = vel.z;
      q0->x14 = life;
      q0->x16 = life;
      q0->x18 = fade;
      q0->x1c = 0.0f;
      q0->xc = o->x14;
      { u16 ds = o->xa; q0->x10 = o->x8; q0->x12 = ds; }
      res2 = FlamethrowerParticle_size(q, o->xba4, 1.0f);
      setCol(m, c);
      setPos(m, cur.x, cur.y, cur.z);
      setUV(m, &res2);
      setFlag(m, 0);
      SpriteSheet_GetFrameRect(o->xbac, flg, uvs(m));
      o->x0 = o->xba4;
      if (++o->xba4 >= 0x50)
        o->xba4 = 0;
      cur.x += step.x;
      cur.y = cur.y + step.y;
      cur.z += step.z;
    }
  }
  return o->xba0 != 0;
}
