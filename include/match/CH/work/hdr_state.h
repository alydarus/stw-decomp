#include "match/ctx.h"
typedef struct { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; } F8;
typedef struct { u8 pad[0xe0]; u8 x[1]; u8 pad2[0x194 - 0xe1]; int i194; f32 f198; f32 f19c; f32 f1a0; f32 f1a4; int i1a8; int st; F8 fl; u8 pad3[0x5f4 - 0x1b1]; int s5f4; } O;
typedef struct { int pad0; int st; } T;
typedef struct { int a, b; O *o; int c[8]; } G;
extern G D_8035df58;
void fn_8007b3ec(void *);
void fn_800abb38(void *, void *);
#define BODY(o) \
            if (o->fl.a0) fn_8007b3ec(&o->x); \
            o->st = 0; \
            o->f198 = 0.0f; \
            o->f19c = 1.0f; \
            o->i194 = (int)(((volatile O *)o)->f198 / 0.05f); \
            o->fl.a0 = 1; \
            o->f1a0 = ((volatile O *)o)->f198; \
            o->i1a8 = ((volatile O *)o)->i194 + 2; \
            o->f1a4 = (f32)(0.05f * (f32)((volatile O *)o)->i1a8) - ((volatile O *)o)->f1a0; \
            fn_800abb38(&o->x, &o->x);
