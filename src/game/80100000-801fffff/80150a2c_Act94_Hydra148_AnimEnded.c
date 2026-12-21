/* Act94_Hydra148_AnimEnded @ 80150a2c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* AnimEnded: slot +0x10 of the activity vtable 0x80323a74. The constructor 0x8014f238 installs that vtable and stores the activity id 0x94 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef float f32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct {
    char p[0x14];
    char x14[0xe0 - 0x14];
    char xe0[0x194 - 0xe0];
    int x194;
    f32 x198, x19c, x1a0, x1a4;
    int x1a8, x1ac;
    struct F8 f1b0;
} A;
typedef struct { char p0[6]; u16 x6; char p8[0x30c - 8]; struct F8 f30c; } G;
typedef struct {
    u16 h;
    char p2[2];
    A *x4;
    int x8;
    void *xc;
    V4 v;
    G *x20;
    unsigned int x24;
    int x28;
    f32 x2c, x30;
    int x34;
    s8 x38;
    char p39[3];
    int x3c; void *x40;
} O;
typedef struct { struct F8 b; } OB;
extern char D_803af484[];
extern int sda_m6630;
extern const f32 sda2_m5dc0, sda2_m5db8, sda2_m5d38;
void fn_8007b3ec(void *);
void fn_800abb38(void *, void *);
u8 fn_8014f584(O *);
u8 fn_80150f00(O *);
void fn_80150518(O *);
void fn_8020468c(char *, int, void *);
void fn_8018109c(int *);
void fn_80180b20(int *, void *);
int fn_80206120(int *, int);
static inline void setState(A *p, int s, int n) {
    if (p->f1b0.a0) fn_8007b3ec(p->xe0);
    p->x1ac = s;
    p->x198 = sda2_m5dc0;
    p->x19c = sda2_m5db8;
    p->x194 = (int)(p->x198 / sda2_m5d38);
    p->f1b0.a0 = 1;
    p->x1a0 = p->x198;
    p->x1a8 = p->x194 + n;
    { f32 e = sda2_m5d38 * (f32)p->x1a8; p->x1a4 = e - p->x1a0; }
    fn_800abb38(p->xe0, p->xe0);
}
static inline void stop(A *p) {
    p->x198 = sda2_m5dc0;
    p->x194 = 0;
    fn_800abb38(p->xe0, p->xe0);
}
static inline void attach(O *o) {
    if (o->x40) {
        fn_8018109c(&o->x3c);
        fn_80180b20(&o->x3c, o->x4->x14);
    }
}
void Act94_Hydra148_AnimEnded(O *o) {
    A *a;
    {
        G *g = o->x20;
        if (g && o->x24 != g->x6) o->x20 = 0;
    }
    a = o->x4;
    switch (a->x1ac) {
    case 0x1a:
        if (!fn_8014f584(o)) stop(o->x4);
        break;
    case 0x1d:
        setState(a, 0x1a, 2);
        o->x28 = 1;
        fn_8020468c(D_803af484, 0x6e, o->x4->x14);
        break;
    case 0x31:
    case 0x4c:
        o->x34++;
        if (o->x20 == 0) {
            fn_80150518(o);
        } else if (o->x20->f30c.a1 && o->x34 <= 1) {
            attach(o);
            setState(o->x4, 0x4c, 2);
            o->x28 = 5;
        } else if (fn_80150f00(o)) {
            if (fn_80206120(&sda_m6630, 2) + 1 < o->x34) {
                fn_80150518(o);
            } else {
                attach(o);
                setState(o->x4, 0x4c, 2);
            }
        } else {
            fn_80150518(o);
        }
        break;
    case 0x1f:
    case 0x3b:
    case 0x3c:
    case 0x3d:
        o->x28 = 9;
        setState(o->x4, 0xe6, 5);
        break;
    case 0xe6:
        ((OB *)o)->b.a2 = 1;
        ((OB *)o)->b.a1 = 1;
        stop(o->x4);
        break;
    }
}
