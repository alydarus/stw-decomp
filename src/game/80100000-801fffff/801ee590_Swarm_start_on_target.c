/* 801ee590 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Swarm_start_on_target; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8004c5d8 passes the target and PowerState.owner. 801ee918 advances the
   eight-target Swarm, counts steps and hits and clears active when it stops.
   Plasma ends at +0x750 in 80201748. 801ef498 draws the links on the second
   Plasma at 803d6c24 + 0x750. 801e8e50 walks the same character table. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 e : 1; u8 f : 1; u8 g : 1; u8 h : 1; } B;
typedef struct { char p[0x23b]; B b23b; char p23c[0xea0 - 0x23c]; } Character;
typedef struct { char p[8]; Character *characters; char pc[4]; u32 count; } G;
typedef struct { char p[0x1c]; } Tgt;
typedef struct {
    Tgt e[8];
    Character *owner;
    u8 index;
    char pe5[3];
    int steps;
    int hits;
    float timer;
    u8 active;
} Swarm;
extern G D_80358f58;
struct Plasma { char data[0x750]; };
extern struct Plasma D_803d6c24[];
extern void fn_80201748(void *);
extern int fn_8020192c(void *);
extern void SwarmSlot_init(Tgt *, int);
extern void SwarmSlot_attach(Tgt *, Character *, Character *);
static inline void clr(G *g, int z) {
    u32 i;
    for (i = z; i < g->count; i++) g->characters[i].b23b.e = z;
}
void Swarm_start_on_target(Swarm *o, Character *target, Character *owner) {
    u8 j;
    void *x;
    clr(&D_80358f58, 0);
    o->active = 1;
    o->steps = 0;
    o->hits = 0;
    o->index = 0;
    o->owner = owner;
    x = &D_803d6c24[1];
    fn_80201748(x);
    for (j = 0; j < 8; j++) SwarmSlot_init(&o->e[j], fn_8020192c(x));
    SwarmSlot_attach(&o->e[o->index], target, o->owner);
    o->index++;
    o->timer = 0.0f;
}
