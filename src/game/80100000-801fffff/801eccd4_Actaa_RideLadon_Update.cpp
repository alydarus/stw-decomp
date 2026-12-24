/* 801eccd4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actaa_RideLadon_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. yaw_changed is set with every new yaw (8001001c). */
/* held_projectile (+0x5cc): 800433fc draws the projectile it names in the character's hand; 800495f0 sets it. */
//CPP
#include "match/ctx.h"

struct V4
{
  float x;
  float y;
  float z;
  float w;
  V4() {}
  V4(float a, float b, float c) : x(a), y(b), z(c) {}
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#define SHARED_OWN_V4
static inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
typedef struct Skeleton 
{
  int x0;
  int bone_count;
  char p8[0x624 - 8];
  u8 bone_map[0x10];
} Skeleton;
typedef struct 
{
  ActivityData activity; char p10[0x14 - 0x10];
  Character *ladon;
  char p18[4];
  u8 shooting;
  char p1d[3];
  unsigned int action;
  int shots;
  int wait;          /* frames to the next shot */
  V4 seat;           /* bone 6 of the Ladon */
} E;
extern "C" {
extern M44 D_803cc7d0;
extern M44 D_8034c0fc;
extern char D_803af484[];
extern char D_803c76ec[];
extern signed char sda13_m673c;
extern int sda13_m6740;
extern char *sda13_m7708;
extern signed char sda13_m7939;
extern const float sda2_m4920;
extern const float sda2_m4928;
extern const float sda2_m4978;
void SetMoveGoal__8ActivityFRC4Vec4(E *, void *);
void Character_MarkInactive(Character *);
int Character_SetHeldMissile(Character *, int);
void Matrix_multiply(M44 *, M44 *, M44 *);
void HomingFireballs_Launch(void *, V4 *, Character *, void *);
void SoundEvents_PlayOnCharacter(void *, int, Character *);
}
inline static M44 *Bone(Character *o, int k)
{
  u8 i;
  if (o->anim.skeleton == 0)
    return &D_803cc7d0;
  i = o->anim.skeleton->bone_map[k];
  if (i >= o->anim.skeleton->bone_count)
    i = o->anim.skeleton->bone_map[0];
  return &o->anim.bone_matrices[i];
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

extern "C" void Actaa_RideLadon_Update(E *e)
{
  M44 c;
  M44 a;
  M44 b;
  V4 d;
  V4 v;
  V4 p;
  V4 q;
  V4 s;
  float uw;   /* ORIGINAL READS UNSET VALUE: never written, stored to e->seat.w and v.w below (fix for PC port) */
  V4 *pp = &p;   /* p and q are accessed only through these pointers */
  V4 *pq = &q;
  if (e->ladon->flags233.b1) {
    Character_MarkInactive(e->activity.owner);
    return;
  }
  if (e->ladon->flags239.b5) {
    V4 r;
    Character *o;
    e->activity.owner->flags239.b5 = 1;
    c = *Bone(e->ladon, 6);
    c.m[0][3] = sda2_m4978;
    c.m[1][3] = sda2_m4978;
    c.m[2][3] = sda2_m4978;
    e->activity.owner->xform = c;
    if (!sda13_m7939) {
      Ident(&D_8034c0fc);
      sda13_m7939 = 1;
    }
    a = D_8034c0fc;
    o = e->activity.owner;
    Pos(pp, Bone(o, 0));
    {
      V3 t;
      t.z = (pp->z - o->pos.z) + sda2_m4928;
      t.y = sda2_m4920 + (pp->y - o->pos.y);
      t.x = sda2_m4978 + (pp->x - o->pos.x);
      a.m[0][3] += t.x;
      a.m[1][3] += t.y;
      a.m[2][3] += t.z;
    }
    Matrix_multiply(&b, &c, &a);
    a = b;
    Pos(&r, &a);
    Pos(pq, Bone(e->ladon, 6));
    d = *pq - r;   /* ORIGINAL READS UNSET VALUE: V4(x,y,z) ctor leaves .w unset, copied to d.w (DOL stfs f31 0x54(r1), f31 never written) */
    SetMoveGoal__8ActivityFRC4Vec4(e, &d);
  } else {
    Character *o;
    float f;
    e->activity.owner->flags239.b5 = 0;
    f = e->ladon->yaw;
    o = e->activity.owner;
    if (o->yaw != f) o->yaw_changed = 1;
    o->yaw = f;
    Pos(&s, Bone(e->ladon, 6));
    SetMoveGoal__8ActivityFRC4Vec4(e, &s);
  }
  Pos(&e->seat, Bone(e->ladon, 6));
  e->seat.w = uw;
  if (e->shooting && e->wait <= 0) {
    if (!sda13_m673c) {
      sda13_m6740 = 10;
      sda13_m673c = 1;
    }
    Pos(&v, Bone(e->activity.owner, 9));
    v.w = uw;
    if (e->action) return;
    if (Character_SetHeldMissile(e->activity.owner, 0x20) != -1) {
      SoundEvents_PlayOnCharacter(D_803af484, 0x8b, e->activity.owner);
      HomingFireballs_Launch(D_803c76ec + 0xac4, &v, e->activity.owner, sda13_m7708);
      e->shots--;
    }
    e->shooting = e->shots != 0;
    e->wait = sda13_m6740;
    e->activity.owner->loaded = 0;
  } else {
    e->wait--;
  }
}
