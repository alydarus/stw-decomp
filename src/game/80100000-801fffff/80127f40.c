/* 80127f40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80127f40 */
#include "match/ctx.h"
typedef struct 
{
  char p[0x434];
  unsigned x434;
} Sl;
typedef struct 
{
  u8 a : 1;
  u8 b : 1;
  u8 c : 1;
  u8 d : 1;
  u8 e : 1;
  u8 f : 1;
  u8 g : 1;
  u8 h : 1;
} F;
typedef struct 
{
  Sl *p;
  char q[0x13 - 4];
  F f;
} T;
typedef struct 
{
  char p0[0x64];
  T t[8];
  char pad[(0x119 - 0x64) - (8 * 0x14)];
  u8 b119;
} O;
/* the second branch records a's value as the new maximum, as the DOL does */
Sl *fn_80127f40(O *o, u8 s)
{
    Sl *a;
    Sl *b;
    int i;
    int j;
    unsigned max;
    Sl *best;
    int k;
    if (!o->b119) return 0;
    max = -1;
    j = (s + 7) & 7;
    best = 0;
    i = s;
    for (k = 0; k < 2; k++) {
        a = *(Sl **)(0x64 + ((char *)o + i * 0x14));
        if (a && ((T *)((char *)o->t + i * 0x14))->f.a) {
            if (a->x434 > max) { best = a; max = a->x434; }
        }
        b = *(Sl **)(0x64 + ((char *)o + j * 0x14));
        if (b && ((T *)((char *)o->t + j * 0x14))->f.a) {
            if (b->x434 > max) { best = b; max = a->x434; }
        }
        i = (i + 1) & 7;
        j = (j + 7) & 7;
    }
    return best;
}
