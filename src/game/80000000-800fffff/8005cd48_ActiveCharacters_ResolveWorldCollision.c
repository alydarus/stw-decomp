/* 8005cd48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_ResolveWorldCollision; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   char_type, flags233, flags234, flags239, flags23a, progress, activity, health: character_generated.h.
   rage_time: timers[1] of 80055720. The clock fields are those of 8005cc1c. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[1]; struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } f1; char p2[0xa]; float rage_time; } X;
typedef struct { char p[0xbc]; X *progress; char pc0[0x233 - 0xc0]; struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } f233; char p234[0xea0 - 0x234]; } E;
typedef struct { char p[8]; E *e; char pc[4]; unsigned n; } O;
extern float D_80360434[];
extern float sda2_m7330;
extern void Character_ResolveWorldCollision(E *);
void ActiveCharacters_ResolveWorldCollision(O *o) {
    unsigned i = 0;
    X *x = o->e->progress;
    u8 c;
    if (x->f1.b || x->rage_time > sda2_m7330) c = 1; else c = 0;
    if (c) {
        i = 1;
        D_80360434[1] = D_80360434[4];
    }
    Character_ResolveWorldCollision(o->e);
    { u8 t = i; i = 1; if (t) { D_80360434[1] = D_80360434[4] * D_80360434[3]; i = 1; } }
    for (; i < o->n; i++) {
        E *e = &o->e[i];
        if (!e->f233.a && !e->f233.d) Character_ResolveWorldCollision(e);
    }
}
