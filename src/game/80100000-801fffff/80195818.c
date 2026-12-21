/* 80195818 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80195818; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* bloodgush (+0x1f90): 80192a3c builds it as effect type 22, which 80193aec names "bloodgush"; the debug overlay
   8019ad50 prints its counts as "Bloodgushes", and its loader 801c0208 is in "bloodgush_effect.cpp". */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 r, g, b; } C3;
typedef struct { char p[0x44]; } S;
typedef struct { char p[0xc]; } R;
typedef struct { char p[0x1f90]; void *bloodgush; } EffectTable;
extern int sda_m6630;
extern int fn_80206140(void *, int, int);
extern void fn_801c1d88(S *, void *, int, u16, u16, int, float, int, V4 *, C3 *, u8, u8, int, int, int, int);
extern void fn_801c06c4(R *, void *, S *);
void fn_80195818(EffectTable *o, void *a, int b, V4 *v, short e, C3 col) {
    if (o->bloodgush != 0) {
        C3 c = col;
        S s;
        R out;
        u16 r1 = fn_80206140(&sda_m6630, 0x28, 0x3c);
        u16 r2 = fn_80206140(&sda_m6630, 10, 0x14);
        fn_801c1d88(&s, a, b, r2, r1, 0x32, 0.99f, e, v, &c, 1, 0, 0, 0, 0, 0);
        fn_801c06c4(&out, o->bloodgush, &s);
    }
}
