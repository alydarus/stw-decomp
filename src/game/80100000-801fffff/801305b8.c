/* 801305b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801305b8 */
#include "match/ctx.h"
#include "match/ctx.h"
extern char D_802FFAC8[];
struct Slot
{
  f32 arg;
  s32 sender;
  u8 isfree;
  u8 flag;
  u8 p[2];
  s32 type;
  s32 listeners;
};
struct Ring
{
  struct Slot slot[10];
  u32 pending;
  u8 pad[9];
  u8 live;
  s8 write;
};
int fn_8007bad8(const char *, ...);
void fn_8007bb7c(void);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fb158
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
typedef struct B8
{
  u8 b0 : 1;
  u8 b1 : 1;
  u8 b2 : 1;
  u8 b3 : 1;
  u8 b4 : 1;
  u8 b5 : 1;
  u8 b6 : 1;
  u8 b7 : 1;
} B8;
typedef struct C
{
  char p0[0x30c];
  B8 b30c;
} C;
typedef struct F
{
  char p0[0x24c];
  B8 b24c;
} F;
typedef struct O
{
  char p0[0x28];
  char *x28;
  C *x2c;
  char p30[0x48 - 0x30];
  float x48;
  char p4c[2];
  u8 x4e;
} O;
extern void fn_8013081c(O *);
extern void fn_80130bd8(O *);
extern void fn_8013123c(O *);
extern void fn_801313e8(O *, int);
inline static s8 getdd(char *m)
{
  return ((*((u32 *) (m + 0xd0))) & 0xc) ? (*((u8 *) (m + 0xdd))) : (0);
}

void fn_801305b8(O *o)
{
  u8 new_var2;
  O *new_var;
  int z = 0;
  {
    char *m0 = o->x28;
    *((int *) (0xd4 + m0)) = 0xc;
    if (getdd(m0))
    {
      fn_8013081c(o);
    }
  }
  switch (o->x4e)
  {
    case 0:

    default:
      return;

    case 3:
 do { new_var2 = o->x2c->b30c.b3; if (new_var2) { o->x48 = 0.0f; } o->x48 = o->x48; o->x48 = o->x48 - (*((float *) (o->x28 + 0x118))); if (!(o->x48 <= 0.0f)) { break; } fn_80130bd8(o); if (!(o->x4e != 1)) { goto c1; } else { return; } } while (0);
      return;

    case 1:
      c1:
    fn_8013123c(o);

      break;

    case 2:
      new_var = o;
      if (new_var->x2c->b30c.b2)
    {
      u8 ok = 1;
      B8 *b = &((F *) (*((char **) (new_var->x28 + 0xfc))))->b24c;
      if ((!b->b2) && (!b->b1))
      {
        ok = 0;
      }
      if (!ok)
      {
        break;
      }
    }
      fn_801313e8(o, 1);
    {
      char *m = o->x28;
      struct Ring *r_;
      struct Slot *s;
      s8 i_;
      s8 st_;
      s32 k_;
      r_ = (struct Ring *) (m + 8);
      if ((*((u32 *) (m + 0xD0))) & 0x40000)
      {
        for (k_ = z; k_ < 10; k_++)
        {
          struct Slot *t_ = &r_->slot[k_];
          if ((t_->isfree == 0) && (t_->type == 0x40000))
          {
            t_->isfree = 1;
            t_->type = 1;
            t_->flag = 0;
            r_->live -= 1;
            break;
          }
        }

      }
      r_->pending = r_->pending | 0x40000;
      i_ = r_->write;
      st_ = i_;
      do
      {
        s = &r_->slot[i_];
        if (s->isfree != 0)
        {
          s->isfree = 0;
          s->flag = 0;
          s->listeners = 0;
          s->type = 0x40000;
          r_->live += 1;
          r_->write = i_ + 1;
          if (r_->write == 10)
          {
            r_->write = 0;
          }
          goto done_s;
        }
        i_ += 1;
        if (i_ == 10)
        {
          i_ = 0;
        }
      }
      while (i_ != st_);
      fn_8007bad8("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
      fn_8007bb7c();
      s = 0;
      done_s:
      *((u8 *) s) = 0;

      *(((u8 *) s) + 4) = 1;
      s->flag = 1;
    }
      break;

  }

}
