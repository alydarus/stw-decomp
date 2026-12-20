/* 8020b12c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8020b12c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef union { u8 c; u16 s; u32 i; } WG;
#define W (*(volatile WG *)0xCC008000)
typedef struct {
  u16 n;
  u16 p2;
  u8 idx[16][10];
  u16 cnt[16];
  u32 a[16];
  u32 b[16];
  char p144[0x164 - 0x144];
  void *x164;
  void *x168;
} S;
extern int sda_m744c;
extern int sda_m7444;
extern int sda_m7458;
extern f32 D_803848a8[3][4];
extern char D_80338aa0[];
extern u8 D_803a64dc[];
extern void fn_8007d4b0(int);
extern void fn_8007df54(int);
extern void fn_8007d420(int);
extern void fn_802baf70(int, int, int, int);
extern void fn_802bb184(int, int);
extern void fn_802bb01c(int, int, int);
extern void fn_8029cff0(f32 (*)[4], void *, f32 (*)[4]);
extern void fn_802b6c48(void);
extern void fn_802b67fc(int, int);
extern void fn_802b6c80(int, int, int, int, int);
extern void fn_802b71e4(int, void *, int);
extern void fn_802b7588(void);
extern void fn_802bb5a0(f32 (*)[4], int);
extern void fn_802bb5f0(f32 (*)[4], int);
static inline void tev(void *t0, void *t1)
{
  fn_802b6c48();
  fn_802b67fc(0, 1);
  fn_802b67fc(9, t0 ? 3 : 1);
  fn_802b6c80(0, 9, 1, 3, 10);
  if (t0) fn_802b71e4(9, t0, 6);
  fn_802b67fc(10, 2);
  fn_802b6c80(0, 10, 0, 4, 0);
  fn_802b71e4(10, D_80338aa0, 0xc);
  fn_802b67fc(0xd, t1 ? 3 : 1);
  fn_802b6c80(0, 0xd, 1, 3, 0);
  if (t1) fn_802b71e4(0xd, t1, 4);
  fn_802b7588();
}
void fn_8020b12c(S *s, char *mats, void *cam)
{
  f32 m[3][4];
  f32 tmp[3][4];
  int j;
  int i;
  if (sda_m744c != 0x16) {
    if (sda_m744c != 0) {
      fn_8007d4b0(sda_m744c);
      sda_m744c = 0;
    }
    fn_8007df54(0x16);
    sda_m744c = 0x16;
  }
  fn_8007d420(sda_m7444);
  sda_m7458 = 0;
  fn_802baf70(1, 6, 7, 5);
  fn_802bb184(1, 0);
  fn_802bb01c(1, 3, 0);
  fn_8029cff0(D_803848a8, cam, m);
  m[1][3] += 0.1f;
  tev(s->x164, s->x168);
  if (!D_803a64dc[0x115]) {
    for (i = 0; i < s->n; i++) {
      for (j = 0; j < s->cnt[i]; j++) {
        fn_8029cff0(m, mats + s->idx[i][j] * 0x40, tmp);
        fn_802bb5a0(tmp, j * 3);
        fn_802bb5f0(tmp, j * 3);
      }
      {
        u32 b = s->b[i], a = s->a[i];
        W.c = 0x40;
        W.i = a;
        W.i = b;
      }
    }
  }
}
