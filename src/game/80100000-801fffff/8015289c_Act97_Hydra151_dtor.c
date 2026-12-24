/* Act97_Hydra151_dtor @ 8015289c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* destructor: slot +0x8 of the activity vtable 0x80323a4c. The constructor 0x801517d8 installs that vtable and stores the activity id 0x97 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
/* fn_80022bbc is the base destructor __dt__8ActivityFv. head indexes the head table of 0x80155e18. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
struct OwnActivity { ActivityData base; int x10; int x14; s8 head; };
struct G { char p[0xcc]; V4 v[16]; float a[8]; float b[8]; char p20c[0x214 - 0x20c]; struct Character *e[7]; int c[7]; };
extern char D_80323a4c[];
extern V4 D_803a8a1c;
extern float sda_m7e24;
extern float sda_m7e28;
extern struct G *HydraHeads_Get(void);
extern void HydraHeads_OnHitEnded(struct G *);
extern void __dt__8ActivityFv(struct OwnActivity *, int);
struct OwnActivity *Act97_Hydra151_dtor(struct OwnActivity *p) {
    if (p != 0) {
        s8 i;
        struct G *g;
        struct Character *e;
        int k;
        p->base.vtbl = D_80323a4c;
        p->base.owner->flags233.b6 = 1;
        p->base.flags.byte.hi.b2 = 1;
        p->base.flags.byte.hi.b1 = 1;
        p->base.owner->flags233.b2 = 0;
        i = p->head;
        g = HydraHeads_Get();
        if (i < 7) {
            g->v[i].x = D_803a8a1c.x;
            g->v[i].y = D_803a8a1c.y;
            g->v[i].z = D_803a8a1c.z;
            g->v[i].w = D_803a8a1c.w;
            g->a[i] = sda_m7e24;
            g->b[i] = sda_m7e28;
        } else {
            g->v[i].x = g->v[15].x;
            g->v[i].y = g->v[15].y;
            g->v[i].z = g->v[15].z;
            g->v[i].w = g->v[15].w;
            g->a[i] = 2.0f;
            g->b[i] = 100.0f;
        }
        e = p->base.owner;
        g = HydraHeads_Get();
        for (k = 0; k < 7; k++) {
            if (g->e[k] == e) {
                g->e[k] = 0;
                g->c[k] = 0;
                break;
            }
        }
        HydraHeads_OnHitEnded(HydraHeads_Get());
        __dt__8ActivityFv(p, 0);
    }
    return p;
}
