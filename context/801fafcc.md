# Context pack for 0x801fafcc `FUN_801fafcc`

437 words. Compiler GC 2.7, options `default` (from `data/functions.csv`; blank = the game defaults in `tools/verify.py`). [On the map](https://alydarus.github.io/stw-decomp/#801fafcc).

Generated reference, not a header to include as-is: copy what you need into your file. Everything here comes from clean matches (no tricks).

## What has been tried

18 logged attempts, best logged about 99.3% (older attempts may have used now-banned tricks).

> near 99.3 only with tricks (volatile V4 *s + 5 identity inlines + #pragma opt_lifetimes off). Clean ablation: no pragma 97.9; no volatile 436/437 (s->x CSE'd into pos.x copy; DOL reloads all 4 s fields); o->pos = *s 437/437 eq 95.0 but lwz/stw copy (DOL lfs/stfs); full-path o->x24->x copy 439 w; direct pd->z = s->z - pos.z 436 w. Lead: find a clean reason for the s->x reload (aliasing store between diff and copy)

## Called by (1)

- `0x801fae70` matched (uses tricks, not shown)

## Calls (9)

- `0x801fd21c` `void fn_801fd21c(char *p, char *q, s32 a);`
- `0x801fb98c` fn_801fb98c (matched, uses tricks)
- `0x801fd1e8` `void fn_801fd1e8(char *p, char *q, s32 a);`
- `0x80191fe4` `void fn_80191fe4(T *t);`
- `0x801921fc` `void fn_801921fc(f32 *dst, char *src, s32 i);`
- `0x801f8c24` `short fn_801f8c24(const P *a, const P *b, P *out);`
- `0x80206140` `void fn_80206140(void);`
- `0x8019a8f8` fn_8019a8f8 (matched, uses tricks)
- `0x80206100` `void fn_80206100(void);`

## Declarations from nearby clean matches

Types, externs, prototypes and inline helpers declared above these functions (bodies not included). Lines already shown for an earlier function are not repeated.

```cpp
// from 0x80191fe4 (shuffle_swap)
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct T { unsigned short n; char p[6]; unsigned short *arr; } T;
extern int gR;
int rnd(void *, int, int);
void fn_80191fe4(T *t);
// from 0x801921fc (v3_copy_idx)
//@ 801921fc v3_copy_idx
void fn_801921fc(f32 *dst, char *src, s32 i);
// from 0x801f8c24 (fn_801f8c24)
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
inline static float __fc(float v)
{
  return v;
}
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef unsigned char u8;
typedef struct 
{
  float x;
  float y;
  float z;
} V3;
typedef struct 
{
  u8 x0;
  char p1;
  short x2;
  short x4;
  u8 x6;
  u8 x7;
  u8 x8;
  u8 x9;
  short xa;
  float xc;
  V3 v10;
  float x1c;
} P;
extern int sda_m6630;
extern float fn_80206100(int *);
extern int fn_80206140(int *, int, int);
static inline void set3(V3 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
short fn_801f8c24(const P *a, const P *b, P *out);
// from 0x801fa804 (fn_801fa804)
typedef struct { int tag; int val; void *src; } R;
typedef struct { int pad; int x4; int x8; int p; struct E **x10; } L;
typedef struct E { char p[0x2c]; int x2c; } E;
extern void fn_801fad70(E *, int, int, int, int);
R fn_801fa804(L *l, int a, int b, int c, int d);
// from 0x801fa8b8 (fn_801fa8b8)
extern void fn_801fac44(E *, int, int, int, int);
R fn_801fa8b8(L *l, int a, int b, int c, int d);
// from 0x801fac44 (fn_801fac44)
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0xc]; int c; } T;
typedef struct { T *t; char p4[2]; u16 x6; } S;
typedef struct { S *s; char p[0x24]; } A28;
typedef struct { S *s; char p[0x28]; } A2C;
typedef struct { char p[2]; short h2; } H;
typedef struct { char p[0x10]; H *x10; H *x14; } L;
typedef struct {
    u8 b0; char p1[7]; int x8; int xc; V4 v10; int x20; int x24; u8 b28; char p29[7]; int x30; int x34; int x38; int x3c;
    char p40[8]; int x48; char p4c[8];
    A28 a[8]; A2C b[8]; A28 c[7]; S *c7; char p410[0x430 - 0x410]; L *x430;
} O;
extern L *D_80337544[];
static inline int _lz0(O * o, int i) {
    for (; i < 8; i++) { S *s = *(S **)((char *)o->a + i * 0x28); s->t[s->x6].c = -1; }
    return i;
void fn_801fac44(O *o, V4 v, int x, int k, int y);
// from 0x801fad70 (fn_801fad70)
typedef struct { char p[0xc]; int xc; } T;
typedef struct { T *x0; u16 h4; u16 h6; } It;
typedef struct { It *p; char q[0x24]; } A;
typedef struct { It *p; char q[0x28]; } B;
    char p0[8]; int x8; int xc; V4 v10; int x20; int x24; u8 b28; char p29[7]; int x30; int x34; int x38; int x3c; char p40[8]; int x48; char p4c[8];
    A a[8]; B b[8]; A c[8];
extern int D_80337544[];
static inline void set(V4 *p, float x, float y, float z, float w) { p->x = x; p->y = y; p->z = z; p->w = w; }
static inline void _lz0(O * o, int i) {
    for (; i < 8; i++) ((A *)o->a)[i].p->x0[((A *)o->a)[i].p->h6].xc = -1;
void fn_801fad70(O *o, const V4 *v, int a, int idx, int b);
// from 0x801fb6a0 (fn_801fb6a0)
typedef struct { float x, y, z; } V3;
typedef struct { V4 pos[20]; u8 col[1][4]; } Buf0;
typedef struct { Buf0 *x0; char p4[2]; u16 x6; } Buf;
    u8 x0; char p1; short x2; short x4; u8 x6, x7, x8, x9; short xa; float xc;
    float x10, x14, x18, x1c;
static inline int rnd(float f) {
    if (f >= 0.0f) return (int)(0.5f + f);
    return (int)(f - 0.5f);
int fn_801fb6a0(P *p, V3 *v, short n, Buf *b, u8 flag, float dt, float sc);
// from 0x801fba48 (__sinit_b_801fba48_cpp)
//CPP
/* Static initialiser: two sda shorts, 53 presets built by the out-of-line Fx ctor (colour and offset passed by value =
   caller copies; the ctor ignores its 3rd, 7th and 10th arguments) and 11 tables of 6 preset pointers (entry 52 = filler).
   All pooled objects are .data aggregates (see [FP-SINITCOL2]); ctors called and tables filled by hand. */
typedef unsigned short u16; typedef unsigned char u8;
struct H { u16 v; H(u16 x) : v(x) {} };
struct GC { u8 r, g, b, a; };
struct V4;
// from 0x801fce3c (fire_effects2_new_801fce3c)
static const char *const pre_803039a0[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"app_projectile",
"app_torch",
"app_smoke",
"GC_HW2_Release_Prefix.h"
};
extern char D_8005AEC0[];
extern char D_80337530[];
int fn_80268b30(int, int, int, int, int);
int fn_802c3214(int, int, int, int, int);
void fn_801fce3c(int r3, int r4);
// from 0x801fceb0 (FUN_801fceb0)
void fn_80268d78(int);
void fn_801fceb0(int r3);
// from 0x801fd1e8 (fwd_call4)
extern char D_80323258[];
extern char D_802FA6D1[];
void *fn_80268b30(s32, char *, char *, s32, s32);
//@ 801fd1e8 fwd_call4
void fn_801fb6a0(char *, char *, s16, s32, s32);
void fn_801fd1e8(char *p, char *q, s32 a);
// from 0x801fd21c (fwd_call4b)
extern char D_8035B330[];
extern char D_80360000[];
extern s32 sda13_m69a4;
extern s32 sda13_m6998;
extern f32 sda13_m7528;
extern char D_80448BC0[];
extern char D_803236C8[];
struct GB { char pad[0x753]; u8 a:1,b:1,c:1,d:1,e:1,f:1,g:1,h:1; };
//@ 801fd21c fwd_call4b
void fn_801fd21c(char *p, char *q, s32 a);
// from 0x80206100 (Rng_float)
M2C_UNK fn_8007c188();
void fn_80206100(void);
// from 0x80206140 (Rng_range)
M2C_UNK fn_8007c218();
void fn_80206140(void);
```
