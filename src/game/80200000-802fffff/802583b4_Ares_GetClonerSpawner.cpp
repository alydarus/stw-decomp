/* 802583b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ares_GetClonerSpawner; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8030ca5a holds "_Spawner_%s_Cloners". 8025ab54 uses the same lookup at +0xcc
   with the leader at +0xc8 (Band layout in 80258354). */
//CPP
#include "match/ctx.h"

struct V { virtual int v0(); };
struct Band {
    char p0[0xc8];
    V *leader;
    void *clonerSpawner;
};
extern char D_8030c8d0[];
extern char D_8035b330[];
extern "C" int sprintf(char *, const char *, ...);
extern "C" void *EntityManager_find_by_name(void *, char *, int);
extern "C" void *Ares_GetClonerSpawner(Band *band) {
    char buf[0x40];
    if (band->clonerSpawner == 0) {
        sprintf(buf, D_8030c8d0 + 0x18a, band->leader->v0());
        band->clonerSpawner = EntityManager_find_by_name(D_8035b330, buf, 1);
    }
    return band->clonerSpawner;
}
