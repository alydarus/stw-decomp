/* 800523a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SpawnBloodSpurt; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   skeleton, bone_matrices, anim_id, char_type, pos: character_generated.h. stats: the block at +0x310 starts with it (health_generated.h);
   gore_colour: GORE_COLOUR of battlestats_generated.h, +0x3c. bone_count and bone_map: skeleton_generated.h. */
#include "match/ctx.h"
/* [FP-NEARFIN15] spawn call written at function level (C3 c + the call argument copy are created before the sqrt inline temp: slots 0x10 / 0xc), index through an int-returning inline */
typedef float f32;
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 r, g, b; } C3;
typedef struct { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x23]; } T;
typedef struct { char p[0x3c]; C3 gore_colour; } S;
typedef struct { char p[0x14]; float pos_x, pos_y, pos_z; char p20[0x188 - 0x20]; T *skeleton; char p18c[0x310 - 0x18c]; S *stats; } O;
double __frsqrte(double);
extern f32 D_804782E0[16];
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
extern void *sda_m69c0;
extern void *sda_m6a54;
extern u8 Effects_IsNearCamera(void *, float *);
extern void SpriteEffectsManager_StartBloodgush_801958f0(void *, O *, int, V4 *, int, C3, int, int);
static inline u8 idx(O *o) {
    u8 i;
    if (o->skeleton == 0) return 0;
    i = o->skeleton->bone_map[6];
    if (i >= o->skeleton->bone_count) i = o->skeleton->bone_map[0];
    return i;
}
static inline int idx2(O *o) { return (s8)idx(o); }
static inline C3 col(O *o) { return o->stats->gore_colour; }
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline float sq(float v) { return v * v; }
extern const float sda_m7f58;
void Character_SpawnBloodSpurt(O *o, const V4 *p, u8 dead, int type) {    /* 8004cdb4 is called with r5 and r6 loaded; not read here */
    V4 v;
    float dd[4];
    V4 *d = (V4 *)dd;
    float w;   /* ORIGINAL READS UNSET VALUE: never written, stored to v.w by set4 (DOL stfs f0, 0x30(r1), f0 never written; fix for PC port) */
    float inv, k;
    C3 c;
    int i;
    {
        float dx, dy, dz;
        dy = p->y - o->pos_y;
        dx = p->x - o->pos_x;
        dz = p->z - o->pos_z;
        d->x = dx;
        d->y = dy;
        d->z = dz;
        inv = 1.0f / My_sqrtf(sq(dz) + (sq(dx) + sq(dy)));
    }
    d->x *= inv;
    d->y *= inv;
    d->z *= inv;
    k = sda_m7f58;
    set4(&v, d->x * k, d->y * k, d->z * k, w);
    c = col(o);
    i = idx2(o);
    if (Effects_IsNearCamera(sda_m69c0, &o->pos_x)) SpriteEffectsManager_StartBloodgush_801958f0(sda_m6a54, o, i, &v, 4, c, 1, 0);
}
