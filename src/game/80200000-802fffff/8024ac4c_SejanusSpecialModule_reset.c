/* 8024ac4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SejanusSpecialModule_reset */
#include "match/ctx.h"
/* E is a character: +0x254 is the activity id (CONTRIBUTING.md, activity id ruling); other names are address names */
typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; u8 a2 : 1, b2 : 1, c2 : 1, d2 : 1, e2 : 1, f2 : 1, g2 : 1, h2 : 1; } Flags;
typedef struct { char pad0[0x24c]; Flags flags; char pad24e[6]; int activity; } E;
typedef struct { char pad0[0x2c]; E *character; char pad30[0x24]; float v54; char pad58[0x18]; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; char pad71[0xb]; char v7c[0x14]; float value; float limit; } O;
extern char D_803d5988[];

extern void Charge_stop(void *);
extern void EffectSet_set_volley_sweep(void *, int);
extern void EffectSet_stop_bomb(void *);
extern void EffectSet_stop_volley(void *);
extern void Activities_StartFrameWait(void *, int);
void SejanusSpecialModule_reset(O *o) {
    E *character;
    Charge_stop(o->v7c);
    EffectSet_set_volley_sweep(D_803d5988, 0);
    EffectSet_stop_bomb(D_803d5988);
    EffectSet_stop_volley(D_803d5988);
    o->value = o->value + o->limit;
    if (o->value > o->limit)
        o->value = o->limit;
    character = o->character;
    if (character->activity == 0xc2) {
        character->flags.b = 1;
        character->flags.e = 1;
        character->flags.d2 = 1;
        Activities_StartFrameWait(&o->character->flags, -1);
    }
    o->b = 1;
    o->v54 = 0.0f;
}
