/* 8015abc0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8015abc0 */
#include "match/ctx.h"
typedef struct N { char p[8]; struct N *n8; char pc[4]; struct N *n10; } N;
typedef struct { N *h; N *t; } L;
extern int sda_m6d6c;
extern L sda_m6d44, sda_m6d2c, sda_m6d64;
extern void SoundNameList_DeleteAll(void *);
extern void fn_80268d78(void *);
extern void fn_80265498(void);
void fn_8015abc0(void) {
    SoundNameList_DeleteAll(&sda_m6d6c);
    while (sda_m6d44.h) {
        sda_m6d44.t = sda_m6d44.h->n8;
        fn_80268d78(sda_m6d44.h);
        sda_m6d44.h = sda_m6d44.t;
    }
    sda_m6d44.h = 0;
    sda_m6d44.t = 0;
    while (sda_m6d2c.h) {
        sda_m6d2c.t = sda_m6d2c.h->n10;
        fn_80268d78(sda_m6d2c.h);
        sda_m6d2c.h = sda_m6d2c.t;
    }
    sda_m6d2c.h = 0;
    sda_m6d2c.t = 0;
    while (sda_m6d64.h) {
        sda_m6d64.t = sda_m6d64.h->n10;
        fn_80268d78(sda_m6d64.h);
        sda_m6d64.h = sda_m6d64.t;
    }
    sda_m6d64.h = 0;
    sda_m6d64.t = 0;
    fn_80265498();
}
