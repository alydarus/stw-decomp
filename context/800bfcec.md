# Context pack for 0x800bfcec `FUN_800bfcec`

178 words. Compiler GC 2.7, options `default` (from `data/functions.csv`; blank = the game defaults in `tools/verify.py`). [On the map](https://alydarus.github.io/stw-decomp/#800bfcec).

Generated reference, not a header to include as-is: copy what you need into your file. Everything here comes from clean matches (no tricks).

## What has been tried

22 logged attempts, best logged about 96.0% (older attempts may have used now-banned tricks).

> flat 93.3 (fair try): twin 800c17d0 b180() shapes (one-expression = stbx 97.2 op; q-form inline with v param / u8 z local = 93.3 flat); DOL r4/r5/r6 rotation in both the 0x100 colour block and the 0x180 block stays

## Called by (1)

- `0x800be3e4` matched: `extern "C" void fn_800be3e4(O *o);`
  - `extern "C" void fn_800bfcec(char *, u32, C4 *, V4 *, int, int, f32);`
  - `fn_800bfcec(o->x7c, o->x74, &col1, &p1, 0, 0, o->x20);`
  - `fn_800bfcec(o->x7c, o->x74, &col10, &p2, 0, 0, o->x20);`
  - `fn_800bfcec(o->x88, o->x78, &col78, &p3, 0, 0, o->x24);`

## Calls (2)

- `0x800bffb4` `unsigned fn_800bffb4(unsigned n, float x);`
- `0x802c3318` `asm u32 __cvt_fp2unsigned(__REGISTER f64 d);`

## Declarations from nearby clean matches

Types, externs, prototypes and inline helpers declared above these functions (bodies not included). Lines already shown for an earlier function are not repeated.

```cpp
// from 0x800bf9a8 (Hud_score_popup_close)
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_800bf9a8(int r3);
// from 0x800bfa14 (FUN_800bfa14)
extern char D_80361BF8[];
void fn_800765fc(int, int, int);
int fn_800bffb4(int, f32);
void fn_800bfa14(int r3, int r4, int r5);
// from 0x800bfb04 (fn_800bfb04)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[0xc]; u32 xc; } Q;
typedef struct { char *x0; char p4[2]; u16 x6; } H;
typedef struct { H *x0; u32 x4; H *x8; u32 xc; int x14_pad; int x14; int x18; char p1c[0x2c - 0x1c]; u8 x2c, x2d, x2e; char p2f[0x3c - 0x2f]; int x3c, x40, x44; char p48[4]; int x4c; char p50[0x60 - 0x50]; u8 x60; char p61[0x78 - 0x61]; int x78; char x7c[0xc]; char x88[0x9c - 0x88]; int x9c, xa0, xa4; char pa8[0xcc - 0xa8]; u8 xcc; } O0;
typedef struct { H *x0; u32 x4; H *x8; u32 xc; char p10[4]; int x14; int x18; char p1c[0x2c - 0x1c]; u8 x2c, x2d, x2e; char p2f[0x3c - 0x2f]; int x3c, x40, x44; char p48[4]; int x4c; char p50[0x60 - 0x50]; u8 x60; char p61[0x78 - 0x61]; int x78; char x7c[0xc]; char x88[0x9c - 0x88]; int x9c, xa0, xa4; char pa8[0xcc - 0xa8]; u8 xcc; } O;
typedef struct { char p[0x109]; u8 x109; } S;
extern char D_80361bf8[];
extern S D_803a64dc;
extern int sda_m7010;
extern void fn_800765fc(char *, int, int);
extern void fn_800c0044(char *);
static inline void freeh(int *p) {
    if (*p != -1) {
        fn_800765fc(D_80361bf8, *p, 0);
        *p = -1;
    }
}
static inline void clr(H *h, u32 k, int n) {
    u32 m = 0xffffffff;
    int i;
    for (i = 0; i < n; i++) {
        if (k == 16) {
            k = 0;
            h++;
        }
        (&((Q *)h->x0)[h->x6])[k].xc = m;
        k++;
    }
}
void fn_800bfb04(O *o);
// from 0x800bfcd4 (FUN_800bfcd4)
void fn_800bfcd4(void *arg0, s32 *arg1, s32 arg2, s32 arg3);
// from 0x800bffb4 (s1)
typedef struct G { unsigned char a, b, c, d; } G;
extern G D_802f60a8[];
extern unsigned fn_helper(float);
unsigned fn_800bffb4(unsigned n, float x);
// from 0x800c0044 (fn_800c0044)
typedef struct {
    char *base;
    char p[2];
    u16 h;
} E;
typedef struct {
    E *x0;
    unsigned x4;
    u8 n;
} O;
typedef struct {
    int a, b, c, d;
} S;
void fn_800c0044(O *o);
// from 0x800c0098 (FUN_800c0098)
M2C_UNK fn_80268d78();
s32 fn_800c0098(s32 arg0, s16 arg1);
// from 0x800c00d4 (FUN_800c00d4)
/* FUN_800c00d4 @ 800c00d4  EXACT GC/2.7 -O4,s -str pool (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Clean C++ rewrite of the permuter-derived opt_propagation-off match (no pragmas): colours the
   four vertices of a HUD quad.
   Evidence:
   - Strip {x0 segment table, x4 first vertex} and Seg::at as in the accepted 800c1c0c/800c911c (vertex colour at
     +0xc, segment = x4 >> 4, slot = x4 - (x4 & ~15), wrap to the next segment at 16).
   - flag: bit 0x20 of the byte behind r13-0x7708 +0xbc (rlwinm. 27,31,31); set -> four writes of
     (x8 << 16) | xc, both words re-read after each store; clear -> ctr loop of 4 writing -1, wrap test first.
   - Xbox 18de9c..18dec1 also takes the unsplit index and advances the segment at 16.
   - grey area: the clear path uses x0/x4 as segment and slot without the >> 4 split, exactly as the DOL does
     (lwz 0(r3)/4(r3), no rlwinm); k is read before s (declared after it, as the DOL colours r7/r6). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
struct Vtx {
    f32 x, y, z;
    u32 c;
};
struct Seg {
    Vtx *x0;
    u16 x4;
    u16 x6;
    Vtx *at(u32 k) { return &(&x0[x6])[k]; }
};
static inline void SetCol(Seg *s, u32 k, u32 c)
{
    s->at(k)->c = c;
struct Strip {
    Seg *x0;
    u32 x4;
};
static inline Seg *blk(Strip *s) { return &s->x0[s->x4 >> 4]; }
static inline u32 blk_first(Strip *s) { return (s->x4 >> 4) * 16; }
struct Bits {
    u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1, m08 : 1, m04 : 1, m02 : 1, m01 : 1;
};
struct Game {
    u8 p0[0xbc];
    Bits *xbc;
};
extern "C" Game *sda_m7708;
struct Quad : Strip {
    u32 x8;
    u32 xc;
};
extern "C" void FUN_800c00d4(Quad *o);
// from 0x802c3318 (__cvt_fp2unsigned)
#ifdef __REVOLUTION_SDK__
#include <revolution.h>
#else
#include "refs/tp/libs/dolphin/include/dolphin/dolphin.h"
#endif
#ifdef __cplusplus
extern "C" {
#endif
/* macros for GPR/FPR resting and saving */
#define SAVE_FPR(reg)    _savefpr_##reg
#define RESTORE_FPR(reg) _restfpr_##reg
#define SAVE_GPR(reg)    _savegpr_##reg
#define RESTORE_GPR(reg) _restgpr_##reg
#define ENTRY_SAVE_FPR(reg)    entry SAVE_FPR(reg)
#define ENTRY_RESTORE_FPR(reg) entry RESTORE_FPR(reg)
#define ENTRY_SAVE_GPR(reg)    entry SAVE_GPR(reg)
#define ENTRY_RESTORE_GPR(reg) entry RESTORE_GPR(reg)
#define save_restore_reg r11
void SAVE_FPR(14)(void);
void SAVE_FPR(15)(void);
void SAVE_FPR(16)(void);
void SAVE_FPR(17)(void);
void SAVE_FPR(18)(void);
void SAVE_FPR(19)(void);
void SAVE_FPR(20)(void);
void SAVE_FPR(21)(void);
void SAVE_FPR(22)(void);
void SAVE_FPR(23)(void);
void SAVE_FPR(24)(void);
void SAVE_FPR(25)(void);
void SAVE_FPR(26)(void);
void SAVE_FPR(27)(void);
void SAVE_FPR(28)(void);
void SAVE_FPR(29)(void);
void SAVE_FPR(30)(void);
void SAVE_FPR(31)(void);
void RESTORE_FPR(14)(void);
void RESTORE_FPR(15)(void);
void RESTORE_FPR(16)(void);
void RESTORE_FPR(17)(void);
void RESTORE_FPR(18)(void);
void RESTORE_FPR(19)(void);
void RESTORE_FPR(20)(void);
void RESTORE_FPR(21)(void);
void RESTORE_FPR(22)(void);
void RESTORE_FPR(23)(void);
void RESTORE_FPR(24)(void);
void RESTORE_FPR(25)(void);
void RESTORE_FPR(26)(void);
void RESTORE_FPR(27)(void);
void RESTORE_FPR(28)(void);
void RESTORE_FPR(29)(void);
void RESTORE_FPR(30)(void);
void RESTORE_FPR(31)(void);
void SAVE_GPR(14)(void);
void SAVE_GPR(15)(void);
void SAVE_GPR(16)(void);
void SAVE_GPR(17)(void);
void SAVE_GPR(18)(void);
void SAVE_GPR(19)(void);
void SAVE_GPR(20)(void);
void SAVE_GPR(21)(void);
void SAVE_GPR(22)(void);
void SAVE_GPR(23)(void);
void SAVE_GPR(24)(void);
void SAVE_GPR(25)(void);
void SAVE_GPR(26)(void);
void SAVE_GPR(27)(void);
void SAVE_GPR(28)(void);
void SAVE_GPR(29)(void);
void SAVE_GPR(30)(void);
void SAVE_GPR(31)(void);
void RESTORE_GPR(14)(void);
void RESTORE_GPR(15)(void);
void RESTORE_GPR(16)(void);
void RESTORE_GPR(17)(void);
void RESTORE_GPR(18)(void);
void RESTORE_GPR(19)(void);
void RESTORE_GPR(20)(void);
void RESTORE_GPR(21)(void);
void RESTORE_GPR(22)(void);
void RESTORE_GPR(23)(void);
void RESTORE_GPR(24)(void);
void RESTORE_GPR(25)(void);
void RESTORE_GPR(26)(void);
void RESTORE_GPR(27)(void);
void RESTORE_GPR(28)(void);
void RESTORE_GPR(29)(void);
void RESTORE_GPR(30)(void);
void RESTORE_GPR(31)(void);
static const u32 __constants[] = {
	0x00000000, 0x00000000, 0x41F00000, 0x00000000, 0x41E00000, 0x00000000,
asm u32 __cvt_fp2unsigned(__REGISTER f64 d);
```

## Best clean draft so far

Logged result: flat 93.3: q = (u8*)d; q += off; q += j (77.0), q = off + (u8*)d (93.3 same). Draft cl87t/v1.c also carries a const-cast ((C4 *)gl)->b and a raw-offset (C4 *)((

```cpp
//@ 800bfcec fn_800bfcec
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 x, y, z; u32 w; } V4;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { V4 pos[16]; C4 uv[16]; C4 col[16]; u8 x180[16]; } VBlk;
typedef struct { VBlk *d; u16 n; u16 off; } Slot;
typedef struct { Slot *slot; u32 idx; } Text;
typedef struct { f32 x, y, z; } V3;
extern const C4 D_802f60a8[];
u32 fn_800bffb4(u32 num, f32 scale);
extern const float sda2_m68cc;
static inline void Set(u8 *b, const C4 *c) { u8 r = c->r; u8 g = c->g; b[0] = r; b[1] = g; b[2] = c->b; b[3] = c->a; }

/* 800bfcec: emit the digits of num right to left as glyph quads; returns the width */
u32 fn_800bfcec(Text *o, u32 num, C4 *col, V3 *pos, int u, int align, f32 scale)
{
    u32 j4;
    const C4 *gl;
    u32 j;
    Slot *s;
    u32 w;
    u32 gw;
    f32 x, y, z;
    j = o->idx - (o->idx / 16) * 16;
    s = &o->slot[o->idx / 16];
    x = pos->x;
    y = pos->y;
    z = pos->z;
    w = fn_800bffb4(num, scale);
    if (align == 1) {
        x += (f32)w;
    } else if (align == 0) {
        x += (f32)w * sda2_m68cc;
    }
    while (num != 0) {
        u32 gh;
        f32 half;
        u8 *b;
        f32 fw;
        gl = &D_802f60a8[num % 10 + 0x24];
        j4 = j * 4;
        Set((u8 *)&(&((C4 *)((u8 *)s->d + 0x100))[s->off])[j], gl);
        fw = scale * (f32)(((C4 *)gl)->b - ((C4 *)gl)->r + 1);
        gw = (u32)fw >> 5;
        gh = (u32)(scale * (f32)(gl->a - gl->g + 1)) >> 5;
        {
            u8 *q = s->off + (u8 *)s->d;
            q += j;
            q[0x180] = 0;
        }
        half = (f32)gw * sda2_m68cc;
        b = (u8 *)s->d + s->off * 4;
        b += j4;
        b[0x140] = col->r; b[0x141] = col->g; b[0x142] = col->b; b[0x143] = col->a;
        x -= half;
        {
            V4 *p = &(&s->d->pos[s->off])[j];
            p->x = x;
            x -= half;
            p->y = y;
            p->z = z;
        }
        (&s->d->pos[s->off])[j].w = (gw << 16) | gh;
        if (++j == 16) {
            j = 0;
            s++;
        }
        num /= 10;
    }
    return w;
}
```
