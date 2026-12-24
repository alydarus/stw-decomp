/* 8022b438 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_DESTRUCTABLE_OnAdded */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct V3 { float x, y, z; } V3;
typedef struct S { char p[0x1f8]; char x1f8[1]; } S;
typedef struct O { char p[0x24]; float x24, x28, x2c; char p30[0xc]; int x3c; char p40[0x20]; float x60; char p64[0x30]; float x94; char p98[8]; void *xa0; } O;
typedef struct G { char p[0x3ed4]; int x3ed4; } G;
extern S *sda_m69c0;
extern char D_8035b330[];
extern float sda2_m3a60, sda2_m3a38;
extern u8 Ent_DESTRUCTABLE_IsPowderKeg(O *);
extern int WorldSparks_Start(char *, V3 *, int, int, void *, V3 *);
extern void FxHandle_play(void *, float *);
static inline void set(V3 *p, float a, float b, float c) { p->x = a; p->y = b; p->z = c; }
void Ent_DESTRUCTABLE_OnAdded(O *o) {
    V3 p;
    struct { V3 v; float w; } z4;
    if (Ent_DESTRUCTABLE_IsPowderKeg(o)) {
        if (o->x94 > sda2_m3a38) {
            float c = sda2_m3a60;
            float z = o->x2c + c;
            set(&p, o->x24 + c, o->x28 + o->x60, z);
            set(&z4.v, c, c, c);
            o->x3c = WorldSparks_Start(sda_m69c0->x1f8, &p, 0xc, -1, 0, &z4.v);
            if (o->xa0 != 0) FxHandle_play(o->xa0, &o->x24);
        }
    }
    ((G *)D_8035b330)->x3ed4++;
}
