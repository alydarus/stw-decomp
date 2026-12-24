/* 8015abc0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundSystem_FreeScriptLists */
#include "match/ctx.h"
typedef struct N { char p[8]; struct N *n8; char pc[4]; struct N *n10; } N;
typedef struct { N *h; N *t; } L;
extern int sda_m6d6c;
extern L sda_m6d44, sda_m6d2c, sda_m6d64;
extern void SoundNameList_DeleteAll(void *);
extern void Memory_Free(void *);
extern void SoundSamples_EndLoad(void);
void SoundSystem_FreeScriptLists(void) {
    SoundNameList_DeleteAll(&sda_m6d6c);
    while (sda_m6d44.h) {
        sda_m6d44.t = sda_m6d44.h->n8;
        Memory_Free(sda_m6d44.h);
        sda_m6d44.h = sda_m6d44.t;
    }
    sda_m6d44.h = 0;
    sda_m6d44.t = 0;
    while (sda_m6d2c.h) {
        sda_m6d2c.t = sda_m6d2c.h->n10;
        Memory_Free(sda_m6d2c.h);
        sda_m6d2c.h = sda_m6d2c.t;
    }
    sda_m6d2c.h = 0;
    sda_m6d2c.t = 0;
    while (sda_m6d64.h) {
        sda_m6d64.t = sda_m6d64.h->n10;
        Memory_Free(sda_m6d64.h);
        sda_m6d64.h = sda_m6d64.t;
    }
    sda_m6d64.h = 0;
    sda_m6d64.t = 0;
    SoundSamples_EndLoad();
}
