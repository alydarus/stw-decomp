/* Ent_ACT_MURDER_Think @ 80034b54  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 38 to 8026b098, which builds this class (vtable
   80312e64); the Xbox build names type 38 ET_ACT_MURDER; its think takes all health of the owner through 800468e0.
   Think: slot +0x120, the only activity call of 80043dc8, whose text is "CHARACTER::think.  Activity has no owning
   character". */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x233]; struct F8 f233; struct F8 f234; char p235; struct F8 f236; char p237[0x24c - 0x237]; struct F8 f24c; struct F8 f24d; char p24e[0x254 - 0x24e]; int x254; char p258[0x31a - 0x258]; s16 x31a; } E;
typedef struct { char p[0x20]; E *x20; char p24[0x54 - 0x24]; u8 x54; } O;
extern void fn_800468e0(E *, int, int, int);
extern void fn_80021034(struct F8 *, int, int);
extern void fn_80020d5c(struct F8 *, int, int, int);
extern void Activities_StartDeathStanding_v1(struct F8 *, int, int *);
static inline void setb(E *e) {
    e->f24c.a1 = 1;
    e->f24c.a4 = 1;
    e->f24d.a3 = 1;
}
void Ent_ACT_MURDER_Think(O *o) {
    E *e;
    o->x20->f236.a0 = 1;
    if (o->x20->f233.a1) return;
    fn_800468e0(o->x20, o->x20->x31a, 0, 1);
    e = o->x20;
    if (e->f234.a0) return;
    if (o->x54) {
        if (e->x254 == 0x40) return;
        setb(e);
        fn_80021034(&o->x20->f24c, 0, 1);
        return;
    }
    setb(e);
    e = o->x20;
    if (e->f234.a1 || o->x54) {
        fn_80021034(&e->f24c, 0, 0);
    } else if (e->f234.a0) {
        fn_80020d5c(&e->f24c, 0, 0xf, 0);
    } else {
        int v = 0xb6;
        Activities_StartDeathStanding_v1(&o->x20->f24c, 0, &v);
    }
}
