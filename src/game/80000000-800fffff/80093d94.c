/* 80093d94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80093d94 */
#include "match/ctx.h"
typedef struct 
{
  char p[0x4c];
  u8 x4c[0x58];
  void *xa4[0x55];
  void *x1f8[0x16];
} TB;
typedef struct 
{
  void *x0[10];
  char p28[4];
  char *x2c;
  char *x30;
  char *x34;
  char *x38;
  char *x3c;
  char p40[0x10];
  char *x50;
  char x54[0x10];
  int x64;
} O;
char g93pad[0x4c];
u8 g93cnt[0x58];
void *g93a[0x55];
void *g93b[0x16];
void n2b23_order93(void) { g93pad[0] = 0; g93cnt[0] = 0; g93a[0] = 0; g93b[0] = 0; }
extern char D_8031b578[];
extern char D_80316c4c[];
extern void fn_8020dd04(void *);
extern void fn_8020e424(void *);
extern void fn_8020e1dc(void *, int);
extern void fn_80268d78(void *);
extern void fn_8003ba70(void *, int);
extern void fn_80097ac0(char *, int);
inline static void del(void *p)
{
  if (p)
  {
    fn_8020e424(p);
    fn_80268d78(p);
  }
}

inline static void setvt(O *o, char *v)
{
  o->x50 = v;
  o->x2c = v + 8;
  o->x30 = v + 0x14;
  o->x34 = v + 0x20;
  o->x38 = v + 0x2c;
  o->x3c = v + 0x38;
}

inline static void base(O *o)
{
  if (o)
    setvt(o, D_80316c4c);
}

O *fn_80093d94(O *o, short flag)
{
  if (o) {
    setvt(o, D_8031b578);
    if (o->x64 != 0x16) {
      g93cnt[o->x64]--;
      if (g93cnt[o->x64] == 0) {
        void *q;
        fn_8020dd04(g93b[o->x64]);
        fn_8020e424(g93a[o->x64]);
        fn_8020e1dc(g93b[o->x64], 1);
        q = g93a[o->x64];
        if (q) del(q);
        {
          s8 i;
          for (i = 0; i < 10; i++) {
            if (o->x0[i]) fn_8003ba70(o->x0[i], 1);
          }
        }
      }
    }
    fn_80097ac0(o->x54, 0);
    base(o);
    if (flag > 0) fn_80268d78(o);
  }
  return o;
}
