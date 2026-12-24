/* 8027c974 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func VaporisedPool_Free */
#include "match/ctx.h"
typedef struct { int n; char *p; } Arr;
extern Arr sda13_m613c;
extern Arr sda13_m6134;
extern int sda13_m6a98;
void __destroy_new_array(void *, void *);
void VaporisedParticle_dtor(void);
void Memory_Free(void *);
void SpriteStore_Free(void *);
typedef struct { int a, b; void *p8; void *pc; char s10[0x10]; } S;
static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
static inline void clr(Arr *a) {
    if (a->p) {
        del(a->p);
        a->p = 0;
        a->n = 0;
        sda13_m6a98--;
    }
}
void VaporisedPool_Free(S *s) {
    if (s->p8) {
        __destroy_new_array(s->p8, VaporisedParticle_dtor);
        s->p8 = 0;
    }
    if (s->pc) {
        Memory_Free(s->pc);
        s->pc = 0;
    }
    SpriteStore_Free(s->s10);
    clr(&sda13_m613c);
    clr(&sda13_m6134);
}

