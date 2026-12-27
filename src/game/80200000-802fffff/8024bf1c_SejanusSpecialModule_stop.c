/* 8024bf1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SejanusSpecialModule_stop */
#include "match/ctx.h"
/* P is a character: +0x254 is the activity id (CONTRIBUTING.md, activity id ruling); same layout as 8024ac4c.
   Other names are address names. */
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } B;
typedef struct { char pad0[0x753]; B v753; } G;
typedef struct { char pad0[0x24c]; B v24c; B v24d; char pad24e[0x254 - 0x24e]; int activity; } P;
typedef struct { char pad0[0x2c]; P *character; char pad30[0x54 - 0x30]; float v54; char pad58[0x70 - 0x58]; B v70; char pad71[0x7c - 0x71]; char v7c[0x14]; float value; float limit; } O;
extern G D_80448bc0;
extern char D_803d5988[];
extern void Charge_stop(void *);
extern void EffectSet_set_volley_sweep(void *, int);
extern void EffectSet_stop_bomb(void *);
extern void EffectSet_stop_volley(void *);
extern void Activities_StartFrameWait(void *, int);
void SejanusSpecialModule_stop(O *o) {
    P *character;
    D_80448bc0.v753.a1 = 0;
    Charge_stop(o->v7c);
    EffectSet_set_volley_sweep(D_803d5988, 0);
    EffectSet_stop_bomb(D_803d5988);
    EffectSet_stop_volley(D_803d5988);
    o->value += o->limit;
    if (o->value > o->limit)
        o->value = o->limit;
    character = o->character;
    if (character->activity == 0xc2) {
        character->v24c.a1 = 1;
        character->v24c.a4 = 1;
        character->v24d.a3 = 1;
        Activities_StartFrameWait(&o->character->v24c, -1);
    }
    o->v70.a1 = 1;
    o->v54 = 0.0f;
}
