/* 80230a0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LEVER_CreateBody */
#include "match/ctx.h"
#define Order_PullLever Shared_Order_PullLever    /* its class, with the constructor, is below */
#include "match/character_orders.h"
#include "include/shared/pixel_format_names.h"

extern "C" {
#undef Order_PullLever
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
  void *parent;
  char p10[0x24 - 0x10];
  char base[4];
  void *order;
  int x2c;
  int model;
  void *clip;
  f32 pos_x;
  f32 pos_y;
  f32 pos_z;
  char p44[4];
  f32 offset_x;
  f32 offset_y;
  f32 offset_z;
  f32 yaw;
  char p58[0x68 - 0x58];
  u8 has_lock;
  char p69[3];
  int lock_model;
  void *lock_clip;
  void *sound_name;
  int body;
  char p7c[0x84 - 0x7c];
  int lock_body;
  char p88[8];
  char sound[4];
} O;
extern double sin(double);
extern double cos(double);
extern void Sound_BuildEffectList(void *, char *, void *);
extern void SoundHook_SetName_stub(char *, void *);
extern int RigidBodies_Create(char *, int, void *, int, void *, void *, M44 *);
extern void *Memory_Alloc(unsigned, char *, char *, int, int);
extern "C++" inline void *operator new(unsigned long size, char * heap, char * file, int line, int align) { return Memory_Alloc(size, heap, file, line, align); }
struct Order_PullLever : Shared_Order_PullLever { Order_PullLever(const V4 *, float, void *); };
extern char D_8038d280[];
char D_8033bbc0[] = "entity_classes_lever.cpp";
void Ent_LEVER_CreateBody(O *o)
{
  M44 m;
  V4 p;
  f32 w;
  f32 s, c, a;
  int i;

  a = o->yaw;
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
      pa[i] += o->pos_x * pd[i];
      pb[i] += o->pos_y * pd[i];
      pc[i] += o->pos_z * pd[i];
    }
  }
  Sound_BuildEffectList(o->sound_name, o->sound, 0);
  SoundHook_SetName_stub(o->sound, o->sound_name);
  {
    void *k = o->parent;
    void *b = o;
    if (o) b = o->base;
    o->body = RigidBodies_Create(D_8038d280, o->model, o->clip, 4, b, k, &m);
  }
  if (o->has_lock)
    o->lock_body = RigidBodies_Create(D_8038d280, o->lock_model, o->lock_clip, 4, 0, o->parent, &m);
  {
    f32 x = o->offset_x;
    f32 y = o->offset_y;
    f32 z = o->offset_z;
    f32 nc, qy, qz, qx;
    a = o->yaw;
    s = cos(a);
    c = sin(a);
    qx = x * s + z * c;
    qy = y;
    nc = -c;
    qz = x * nc + z * s;
    qz = o->pos_z + qz;
    qy = o->pos_y + qy;
    qx = o->pos_x + qx;
    p.w = w;
    p.y = qy;
    p.z = qz;
    p.x = qx;
  }
  {
    void *r = new (D_8033bbc0, "GC_HW2_Release_Prefix.h", 0x33, 4) Order_PullLever((const V4 *)(&p), o->yaw, o);
    o->order = r;
  }
  ((Order_PullLever *)o->order)->maker = o;
}
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[20] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off",
    ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close",
};
