/* Ent_ACT_CIVILIAN_PATROL_vm73 @ 800305ac  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 164 to 8026fea0, which builds this class (vtable
   80313b5c); the Xbox build names type 164 ET_ACT_CIVILIAN_PATROL; its think tests the kind (+0x18) of its
   neighbours for the panic activity, 0x1e. vm73: slot +0x124 of that vtable. */
#include "match/ctx.h"
typedef struct { char p[0x2d8]; int x2d8; int x2dc; } E;
typedef struct { char p[0x20]; E *e; char p24[0x70]; float x94; float x98; char p9c[0x18]; int xb4; void *xb8; unsigned char bbc, bbd; char pbe[2]; void *xc0; } O;
extern int sda_m6630;
extern char D_8035b330[];
extern int Rng_int(void *, int);
extern void fn_80030d28(O *);
extern void *EntityManager_get_entity_mapped(void *, void *);
void Ent_ACT_CIVILIAN_PATROL_vm73(O *o) {
    int a, b;
    E *e = o->e;
    e->x2d8 = 0xd3;
    e->x2dc = 0;
    a = Rng_int(&sda_m6630, 0x1e);
    b = Rng_int(&sda_m6630, 0x1e);
    o->x98 = (float)(b + a);
    a = Rng_int(&sda_m6630, 0x5a);
    b = Rng_int(&sda_m6630, 0x5a);
    o->x94 = (float)(b + a);
    o->xb4 = 0;
    fn_80030d28(o);
    o->bbc = 0;
    o->bbd = 0;
    o->xc0 = EntityManager_get_entity_mapped(D_8035b330, o->xb8);
}
