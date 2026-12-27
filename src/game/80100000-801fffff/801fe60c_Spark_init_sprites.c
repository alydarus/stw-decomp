/* 801fe60c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Spark_init_sprites */
#include "match/ctx.h"
#include "include/shared/sprite_ref.h"
/* [UNSET2] 801fe60c: pool-handle init ([UR1a] family): 32 handles (SpriteStore_AllocSprite + SpriteSheet_GetFrameRect per element), released, 32 more from c->second_texture,
   then x18..x30 = 0 except x24. ORIGINAL READS UNSET VALUE: x24 is stored from a never-written saved FPR (DOL stfs f31) (fix for PC port: set it). */
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[0x18]; char *entries; char q[4]; } T;
typedef struct { char p[8]; T *x8; } B;
typedef struct { char p[0xc]; u32 xc; } Q;
typedef struct { char *x0; char p4[2]; u16 x6; } E;
typedef struct { char p[0x14]; u16 texture; char p16[0x1c - 0x16]; char second_sheet[0x14]; u16 second_texture; } C;
typedef struct { char p[0x44]; SpriteRef sprite; } S;
typedef struct { char p[0x438]; E *slot; } S2;
typedef struct { char p[0x100]; u32 arr[1]; } Big;
typedef struct {
  B *x0; char p4[0x10]; int unread_14; float unread_18, unread_1c, unread_20, unread_24, unread_28, unread_2c, unread_30; char p34[0x438 - 0x34]; E *slot[32];
} O;
extern u32 SpriteStore_AllocSprite(B *, int);
extern void SpriteSheet_GetFrameRect(const void *, int, char *);
extern const float sda2_m44a8;
inline static E *ent(B *b, u32 h) { return (E *)(b->x8[h >> 16].entries + (h & 0xffff) * 8); }
inline static char *dat(E *e) { return e->x6 * 4 + (char *)((Big *)e->x0)->arr; }
void Spark_init_sprites(O *o, int a, B *b, const C *c)
{
  u32 hs[32]; E *e; S2 *r2; E **pp;
  float u;
  float z;
  int h; int i; h = c->texture;
  o->x0 = b;
  o->unread_14 = a;
  for (i = 0; i < 32; i++) {
    hs[i] = SpriteStore_AllocSprite(b, h);
    SpriteSheet_GetFrameRect(c, i & 3, dat(ent(b, hs[i])));
  }
  for (i = 0; i < 32; i++) {
    SpriteRef v = SPRITE_REF_FROM(ent(b, hs[i]));
    S *r = (S *)((char *)o + i * 16);
    r->sprite = v;
    ((Q *)SPRITE_REF_GET(E, r->sprite)->x0)[SPRITE_REF_GET(E, r->sprite)->x6].xc = 0xffffffff;
    SPRITE_REF_CLEAR_USED(r->sprite);
  }
  h = c->second_texture;
  for (i = 0; i < 32; i++) {
    e = ent(b, SpriteStore_AllocSprite(b, h));
    SpriteSheet_GetFrameRect(c->second_sheet, 0, dat(e));
    r2 = (S2 *)((char *)o + i * 4);
    r2->slot = e;
    ((Q *)r2->slot->x0)[r2->slot->x6].xc = 0xffffffff;
  }
  z = sda2_m44a8;
  o->unread_18 = z;
  o->unread_1c = z;
  o->unread_20 = z;
  o->unread_24 = u;   /* ORIGINAL READS UNSET VALUE: u never set before this store (DOL stfs f31, 0x24(r27); fix for PC port) */
  o->unread_28 = z;
  o->unread_2c = z;
  o->unread_30 = z;
}
