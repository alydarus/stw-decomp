/* 8027c444 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_INTENSE_LIGHTSOURCE_Start */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x14]; char a14[0x10]; float f24, f28; char b2c[3]; u8 x2f; char c30[0x10]; int x40; u8 x44; } O;
extern char D_8038d9e0[];
extern u8 LightList_AddFixed(void *, void *, float, float, void *, void *, int);
extern u8 fn_80066434(void *);
extern void Ent_INTENSE_LIGHTSOURCE_TurnOn(void *);
void Ent_INTENSE_LIGHTSOURCE_Start(O *o) {
    o->x44 = LightList_AddFixed(D_8038d9e0, o->a14, o->f24, o->f28, o->b2c, o->x2f ? 0 : o->c30, o->x40);
    if (fn_80066434(o) & 0xff) Ent_INTENSE_LIGHTSOURCE_TurnOn(o);
}
