/* Ent_ACT_WAIT_FOR_INTERACTION_Think @ 8002ef3c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: spawner (80044474 stores the class 8032c0f4 object that made the character). */
/* class: the loader switch of 80067ad0 sends entity type 196 to 802712c4, which builds the class of vtable 80314324;
   Xbox switch 138791, case 137d89, names type 196 ET_ACT_WAIT_FOR_INTERACTION.
   Think: slot +0x120, the only activity call of 80043dc8, whose text is "CHARACTER::think.  Activity has no owning character". */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct P { char p[0x14]; float x, y, z; } P;
typedef struct E { char p[0x14]; float x, y, z; char p20[0xc8 - 0x20]; int spawner; char pcc[0x24c - 0xcc]; F8 f24c; } E;
typedef struct O { char p[0x20]; E *owner; char p24[0x54 - 0x24]; int x54; int x58; u8 shown; u8 offered; } O;
extern P *sda_m7708;
extern char *sda_m7504;
extern void *sda_m6888;
extern void fn_80048efc(E *, int);
extern void fn_800498e8(P *);
extern void fn_800498c0(P *, O *, int);
extern void fn_800c6998(char *, int);
extern void fn_800c6bd0(char *, int);
void Ent_ACT_WAIT_FOR_INTERACTION_Think(O *o) {
    E *e;
    float dx, dy, dz, d;
    if (o->owner->f24c.c || o->owner->f24c.b) fn_80048efc(o->owner, o->x54);
    e = o->owner;
    dz = sda_m7708->z - e->z;
    dy = sda_m7708->y - e->y;
    dx = sda_m7708->x - e->x;
    d = dx * dx + dz * dz;
    if (dy * dy < 9.0f && d < 255.0f && sda_m6888 == 0) {
        if (o->offered) {
            if (d >= 9.0f) {
                fn_800498e8(sda_m7708);
                o->offered = 0;
            }
        } else {
            if (!o->shown) {
                fn_800c6998(sda_m7504 + 0x1f8, e->spawner);
                o->shown = 1;
            }
            if (d < 9.0f) {
                fn_800498c0(sda_m7708, o, o->x58);
                o->offered = 1;
            }
        }
    } else if (o->shown) {
        fn_800c6bd0(sda_m7504 + 0x1f8, e->spawner);
        o->shown = 0;
        if (o->offered) {
            fn_800498e8(sda_m7708);
            o->offered = 0;
        }
    }
}
