/* 80205b78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80205b78 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 r, g, b, a; } C;
#pragma pack(1)
typedef struct { u16 a; u8 b; u16 c; u8 d; u32 e; } P;
#pragma pack()
typedef struct { float f[8]; P p; int x2c; C x30; } S;
typedef struct { char pad[0x14]; C c; char q[0x3c - 0x18]; int x3c; int x40; } G;
typedef struct { char pad[0x38]; float f[8]; P p; int x64; C x68; } O;
extern G D_803849c8;
extern char D_8035a138[];
extern void fn_8006521c(void *);
static inline void setG(C c, int k) {
    D_803849c8.c.r = c.r;
    D_803849c8.c.g = c.g;
    D_803849c8.c.b = c.b;
    D_803849c8.c.a = c.a;
    D_803849c8.x3c = 16;
    D_803849c8.x40 = k;
}
void fn_80205b78(O *o, const S s) {
    fn_8006521c(D_8035a138);
    setG(s.x30, s.x2c);
    o->f[0] = s.f[0];
    o->f[1] = s.f[1];
    o->f[2] = s.f[2];
    o->f[3] = s.f[3];
    o->f[4] = s.f[4];
    o->f[5] = s.f[5];
    o->f[6] = s.f[6];
    o->f[7] = s.f[7];
    o->p.a = s.p.a;
    o->p.b = s.p.b;
    o->p.c = s.p.c;
    o->p.d = s.p.d;
    o->p.e = s.p.e;
    o->x64 = s.x2c;
    *(u32 *)&o->x68 = *(u32 *)&s.x30;
}
