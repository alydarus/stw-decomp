/* 80230a0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LEVER_CreateBody */
#include "match/ctx.h"
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} V4;
typedef struct 
{
  f32 a[4];
  f32 b[4];
  f32 c[4];
  f32 d[4];
} M44;
typedef struct O
{
  char p0[0xc];
  void *xc;
  char p10[0x24 - 0x10];
  char base[4];
  void *x28;
  int x2c;
  int x30;
  void *x34;
  f32 x38;
  f32 x3c;
  f32 x40;
  char p44[4];
  f32 x48;
  f32 x4c;
  f32 x50;
  f32 x54;
  char p58[0x68 - 0x58];
  u8 x68;
  char p69[3];
  int x6c;
  void *x70;
  void *x74;
  int x78;
  char p7c[0x84 - 0x7c];
  int x84;
  char p88[8];
  char x90[4];
} O;
typedef struct 
{
  char p[0x14];
  O *x14;
} N;
extern double sin(double);
extern double cos(double);
extern void Sound_BuildEffectList(void *, char *, void *);
extern void fn_8015f5c4(char *, void *);
extern int RigidBodies_Create(char *, int, void *, int, void *, void *, M44 *);
extern void *Memory_Alloc(unsigned, char *, char *, int, int);
extern N *__ct__15Order_PullLeverFPC2V4fPv(void *, V4 *, f32, O *);
extern char D_8038d280[];
extern char D_8033bbc0[];
extern char D_80309a18[];
void Ent_LEVER_CreateBody(O *o)
{
  M44 m;
  V4 p;
  f32 w;
  f32 s, c, a;
  int i;

  a = o->x54;
  s = cos(a);
  c = sin(a);
  m.a[0] = s;
  m.a[2] = c;
  m.c[2] = s;
  m.c[0] = -c;
  m.d[3] = 1.0f;
  m.b[1] = 1.0f;
  m.d[0] = 0.0f;
  m.b[0] = 0.0f;
  m.d[2] = 0.0f;
  m.b[2] = 0.0f;
  m.d[1] = 0.0f;
  m.c[1] = 0.0f;
  m.a[1] = 0.0f;
  m.c[3] = 0.0f;
  m.b[3] = 0.0f;
  m.a[3] = 0.0f;
  {
    f32 *pa, *pd, *pb, *pc;
    pc = m.a + 8;
    pd = m.a + 12;
    pb = m.a + 4;
    pa = m.a;
    for (i = 0; i < 4; i++) {
      pa[i] += o->x38 * pd[i];
      pb[i] += o->x3c * pd[i];
      pc[i] += o->x40 * pd[i];
    }
  }
  Sound_BuildEffectList(o->x74, o->x90, 0);
  fn_8015f5c4(o->x90, o->x74);
  {
    void *k = o->xc;
    void *b = o;
    if (o) b = o->base;
    o->x78 = RigidBodies_Create(D_8038d280, o->x30, o->x34, 4, b, k, &m);
  }
  if (o->x68)
    o->x84 = RigidBodies_Create(D_8038d280, o->x6c, o->x70, 4, 0, o->xc, &m);
  {
    f32 x = o->x48;
    f32 y = o->x4c;
    f32 z = o->x50;
    f32 nc, qy, qz, qx;
    a = o->x54;
    s = cos(a);
    c = sin(a);
    qx = x * s + z * c;
    qy = y;
    nc = -c;
    qz = x * nc + z * s;
    qz = o->x40 + qz;
    qy = o->x3c + qy;
    qx = o->x38 + qx;
    p.w = w;
    p.y = qy;
    p.z = qz;
    p.x = qx;
  }
  {
    void *r = Memory_Alloc(0x90, D_8033bbc0, D_80309a18 + 0x172, 0x33, 4);
    if (r) r = __ct__15Order_PullLeverFPC2V4fPv(r, &p, o->x54, o);
    o->x28 = r;
  }
  ((N *)o->x28)->x14 = o;
}
