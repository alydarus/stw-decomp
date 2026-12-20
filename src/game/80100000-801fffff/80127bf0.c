/* 80127bf0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80127bf0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct F8
{
  u8 a0 : 1;
  u8 a1 : 1;
  u8 a2 : 1;
  u8 a3 : 1;
  u8 a4 : 1;
  u8 a5 : 1;
  u8 a6 : 1;
  u8 a7 : 1;
} F8;
typedef struct Q
{
  char p0[0x73];
  u8 x73;
} Q;
typedef struct T
{
  char p0[0x254];
  int x254;
  char p258[0x310 - 0x258];
  Q *x310;
  char p314[0x320 - 0x314];
  float x320;
  char p324[0x430 - 0x324];
  F8 x430;
  char p431[3];
  int x434;
} T;
typedef struct P
{
  char p0[0x79];
  F8 x79;
} P;
typedef struct S3
{
  P *x0;
  char p4[0xc];
  float x10;
} S3;
typedef struct A
{
  char p0[0x310];
  S3 x310;
  char p324[0x588 - 0x324];
  T **x588;
  char p58c[4];
  float *x590;
  char p594[4];
  int x598;
} A;
typedef struct C
{
  char p0[0x66];
  F8 x66;
} C;
typedef struct B
{
  char p0[0x108];
  C *x108;
  char p10c[0x118 - 0x10c];
  float x118;
  int x11c;
} B;
typedef struct O
{
  char p0[0x24];
  A *x24;
  B *x28;
  T *x2c;
  char p30[0x74 - 0x30];
  F8 x74;
  char p75[0xa4 - 0x75];
  int xa4;
  char pa8[0xbc - 0xa8];
  float xbc;
  float xc0;
  char pc4[2];
  u8 xc6;
} O;
extern float sda2_m6298;
extern float sda2_m6240;
extern float sda2_m6288;
extern float sda2_m623c;
extern float sda2_m6238;
extern float sda2_m628c;
extern float D_80360434[];
extern int sda_m6630;
u8 fn_80129a84(O *, T *);
u8 fn_8012b0ac(O *, T *, float);
void fn_80125968(O *, T *, int, float);
u8 fn_8003aee0(A *, T *, float);
float fn_80206100(int *);
u8 fn_800a1884(S3 *, T *);
T *fn_80127f40(S3 *, u8);
void fn_80127bf0(O *o, u8 flag)
{
    A *a = o->x24;
    T *t;
    int n;
    T *m;
    T *pick;
    T *best;
    int i;
    int bi;
    int bestv;
    int j;
    if (a->x310.x0->x79.a1) {
        for (i = 0; i < a->x598; i++) {
            t = a->x588[i];
            if (t->x254 == 0x20) {
                if (o->xa4 == 6 && !fn_80129a84(o, t)) return;
                fn_80125968(o, t, 1, o->x24->x590[i]);
                return;
            }
        }
    }
    if ((flag || !o->x2c || o->xc0 < D_80360434[0] - sda2_m6240) && a->x598 != 0) {
        m = a->x588[0];
        if (m != o->x2c && fn_8012b0ac(o, m, sda2_m6288)) {
            if (!o->x2c) {
                fn_80125968(o, m, 1, o->x24->x590[0]);
            } else if (o->x24->x590[0] < 1.25f * (1.25f * o->x24->x310.x10) && fn_8003aee0(o->x24, m, sda2_m6238)) {
                fn_80125968(o, m, 1, o->x24->x590[0]);
                return;
            }
        }
    }
    o->xbc = o->xbc - o->x28->x118;
    if (!flag && !o->x74.a1) return;
    if (o->x2c && !(o->xbc < sda2_m6298) && !o->x28->x108->x66.a0) return;
    {
        float r = fn_80206100(&sda_m6630);
        o->xbc = sda2_m628c + sda2_m628c * r;
    }
    if (!flag && o->x28->x11c == 1) return;
    if (!flag) {
        T *c = o->x2c;
        if (!c) return;
        if (!c->x430.a0) return;
        if (fn_800a1884(&o->x24->x310, c)) return;
    }
    best = fn_80127f40(&o->x24->x310, o->xc6);
    if (best && best != o->x2c && fn_8012b0ac(o, best, sda2_m6288)) {
        fn_80125968(o, best, 1, best->x320);
        return;
    }
    pick = 0;
    bestv = 0;
    n = o->x24->x598;
    for (j = 0; j < n; j++) {
        t = o->x24->x588[j];
        if (t != o->x2c && fn_8012b0ac(o, t, sda2_m6288)) {
            int v = t->x310->x73 - t->x434;
            if (v > bestv) {
                bi = j;
                pick = t;
                bestv = v;
            }
        }
    }
    if (pick) fn_80125968(o, pick, 1, o->x24->x590[bi]);
}
