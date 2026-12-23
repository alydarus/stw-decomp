/* 801eccd4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801eccd4 */
//CPP
#include "match/ctx.h"

typedef struct 
{
  u8 b0 : 1;
  u8 b1 : 1;
  u8 b2 : 1;
  u8 b3 : 1;
  u8 b4 : 1;
  u8 b5 : 1;
  u8 b6 : 1;
  u8 b7 : 1;
} BA;
typedef struct 
{
  float m[4][4];
} M44;
typedef struct 
{
  float x;
  float y;
  float z;
} V3;
struct V4
{
  float x;
  float y;
  float z;
  float w;
  V4() {}
  V4(float a, float b, float c) : x(a), y(b), z(c) {}
};
static inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
typedef struct 
{
  int x0;
  int x4;
  char p8[0x624 - 8];
  u8 b[0x10];
} P;
typedef struct 
{
  char p0[0x14];
  float x14;
  float x18;
  float x1c;
  char p20[0x50 - 0x20];
  float x50;
  char p54[0x68 - 0x54];
  M44 x68;
  char pa8[0x188 - 0xa8];
  P *x188;
  M44 *x18c;
  char p190[0x1c4 - 0x190];
  u8 x1c4;
  char p1c5[0x233 - 0x1c5];
  BA x233;
  char p234[0x239 - 0x234];
  BA x239;
  char p23a[0x5cc - 0x23a];
  int x5cc;
} O;
typedef struct 
{
  int x0;
  O *x4;
  char p8[0x14 - 8];
  O *x14;
  char p18[4];
  u8 x1c;
  char p1d[3];
  unsigned int x20;
  int x24;
  int x28;
  V4 x2c;
} E;
extern "C" {
extern M44 D_803cc7d0;
extern M44 D_8034c0fc;
extern char D_803af484[];
extern char D_803c76ec[];
extern signed char sda13_m673c;
extern int sda13_m6740;
extern int sda13_m7708;
extern signed char sda13_m7939;
extern const float sda2_m4920;
extern const float sda2_m4928;
extern const float sda2_m4978;
void SetMoveGoal__8ActivityFRC4Vec4(E *, void *);
void fn_80047150(O *);
int fn_800495f0(O *, int);
void Matrix_multiply(M44 *, M44 *, M44 *);
void fn_801b8fc8(void *, V4 *, O *, int);
void fn_80204340(void *, int, O *);
}
inline static M44 *Bone(O *o, int k)
{
  u8 i;
  if (o->x188 == 0)
    return &D_803cc7d0;
  i = o->x188->b[k];
  if (i >= o->x188->x4)
    i = o->x188->b[0];
  return &o->x18c[i];
}

inline static void Pos(V4 *v, M44 *m)
{
  float z = m->m[2][3];
  float y = m->m[1][3];
  float x = m->m[0][3];
  v->x = x;
  v->y = y;
  v->z = z;
}


inline static void Ident(M44 *m)
{
  m->m[0][0] = sda2_m4928; m->m[0][1] = sda2_m4978; m->m[0][2] = sda2_m4978; m->m[0][3] = sda2_m4978;
  m->m[1][0] = sda2_m4978; m->m[1][1] = sda2_m4928; m->m[1][2] = sda2_m4978; m->m[1][3] = sda2_m4978;
  m->m[2][0] = sda2_m4978; m->m[2][1] = sda2_m4978; m->m[2][2] = sda2_m4928; m->m[2][3] = sda2_m4978;
  m->m[3][0] = sda2_m4978; m->m[3][1] = sda2_m4978; m->m[3][2] = sda2_m4978; m->m[3][3] = sda2_m4928;
}

extern "C" void fn_801eccd4(E *e)
{
  M44 c;
  M44 a;
  M44 b;
  V4 d;
  V4 v;
  V4 p;
  V4 q;
  V4 s;
  float uw;   /* ORIGINAL READS UNSET VALUE: never written, stored to e->x2c.w and v.w below (fix for PC port) */
  V4 *pp = &p;   /* p and q are accessed only through these pointers */
  V4 *pq = &q;
  if (e->x14->x233.b1) {
    fn_80047150(e->x4);
    return;
  }
  if (e->x14->x239.b5) {
    V4 r;
    O *o;
    e->x4->x239.b5 = 1;
    c = *Bone(e->x14, 6);
    c.m[0][3] = sda2_m4978;
    c.m[1][3] = sda2_m4978;
    c.m[2][3] = sda2_m4978;
    e->x4->x68 = c;
    if (!sda13_m7939) {
      Ident(&D_8034c0fc);
      sda13_m7939 = 1;
    }
    a = D_8034c0fc;
    o = e->x4;
    Pos(pp, Bone(o, 0));
    {
      V3 t;
      t.z = (pp->z - o->x1c) + sda2_m4928;
      t.y = sda2_m4920 + (pp->y - o->x18);
      t.x = sda2_m4978 + (pp->x - o->x14);
      a.m[0][3] += t.x;
      a.m[1][3] += t.y;
      a.m[2][3] += t.z;
    }
    Matrix_multiply(&b, &c, &a);
    a = b;
    Pos(&r, &a);
    Pos(pq, Bone(e->x14, 6));
    d = *pq - r;   /* ORIGINAL READS UNSET VALUE: V4(x,y,z) ctor leaves .w unset, copied to d.w (DOL stfs f31 0x54(r1), f31 never written) */
    SetMoveGoal__8ActivityFRC4Vec4(e, &d);
  } else {
    O *o;
    float f;
    e->x4->x239.b5 = 0;
    f = e->x14->x50;
    o = e->x4;
    if (o->x50 != f) o->x1c4 = 1;
    o->x50 = f;
    Pos(&s, Bone(e->x14, 6));
    SetMoveGoal__8ActivityFRC4Vec4(e, &s);
  }
  Pos(&e->x2c, Bone(e->x14, 6));
  e->x2c.w = uw;
  if (e->x1c && e->x28 <= 0) {
    if (!sda13_m673c) {
      sda13_m6740 = 10;
      sda13_m673c = 1;
    }
    Pos(&v, Bone(e->x4, 9));
    v.w = uw;
    if (e->x20) return;
    if (fn_800495f0(e->x4, 0x20) != -1) {
      fn_80204340(D_803af484, 0x8b, e->x4);
      fn_801b8fc8(D_803c76ec + 0xac4, &v, e->x4, sda13_m7708);
      e->x24--;
    }
    e->x1c = e->x24 != 0;
    e->x28 = sda13_m6740;
    e->x4->x5cc = 0;
  } else {
    e->x28--;
  }
}
