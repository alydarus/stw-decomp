/* 801d2b98 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d2b98 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[6]; u16 x6; char p8[0xc4 - 8]; int xc4; } P;
typedef struct { char p[0x20]; int x20; int x24; char p28[0x5c - 0x28]; P *x5c; int x60; P *x64; int x68; } O;
extern u8 fn_8015b128(int);
extern u8 fn_8015b440(int);
extern u8 fn_80066434(P *);
extern unsigned int D_804575a0[];
static inline u8 busy(void)
{
  if (fn_8015b128(3) || fn_8015b440(3) || fn_8015b128(2) || fn_8015b440(2) || D_804575a0[0]) return 1;
  return 0;
}
static inline void set(O *o, P *a, P *b)
{
  o->x5c = a;
  if (a) o->x60 = a->x6;
  o->x64 = b;
  if (b) o->x68 = b->x6;
}
int fn_801d2b98(O *o, P *a, P *b)
{
  if (o->x24) return 0;
  o->x24 = 0;
  if (!busy() && a && b && fn_80066434(a) && fn_80066434(b)) {
    u8 ka = 0, kb = 0;
    switch (a->xc4) {
    case 0x17: case 0x21: case 0x4a: ka = 1;
    }
    switch (b->xc4) {
    case 0x17: case 0x21: case 0x4a: kb = 1;
    }
    o->x5c = 0;
    o->x64 = 0;
    if (ka && kb) {
      o->x24 = 0;
      return 0;
    }
    if (ka && !kb) {
      set(o, a, b);
      o->x20 = 1;
    } else if (!ka && kb) {
      set(o, b, a);
      o->x20 = 1;
    } else if (!ka && !kb) {
      set(o, a, b);
      o->x20 = 2;
    } else {
      o->x24 = 0;
      return 0;
    }
    o->x24 = 2;
    return 1;
  }
  return 0;
}
