/* 801c0208 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BloodgushEffect_init */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct { u8 a0; char p1[3]; void *a4; u16 a8; u16 aa; float ac; float a10; u16 a14; u16 a16; u16 a18; char p1a[2]; } Rec;
typedef struct { Rec *recs; u32 n; } Cfg;
typedef struct { char p0[4]; u8 x4; u8 x5; char p6[2]; void *x8; void *xc; char x10[0x1c]; u8 x2c; char q2d[3]; void *x30; u16 x34; u16 x36; float x38; float x3c; u16 x40; u16 x42; u16 x44; } O;
extern char *sda13_m7d60;
extern char D_8032fdb8[0x40];
extern char D_80301b48[0x200];
extern char D_dtor[0x40];
extern int stricmp(void *, char *);
extern void BloodgushSprites_Init(char *, int, u8 *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, char *, int, int);
extern void *__construct_new_array(void *, char *, void *, int, u32);
extern void Memory_Free(void *);
extern void Bloodgush_init_sprites(void *, int, char *, u8 *);
extern void Bloodgush_ctor(void);
extern void Bloodgush_dtor(void);
void BloodgushEffect_init(O *o, int key, const Cfg *cfg) {
    u32 cnt;
    Rec *recs;
    u32 n2;
    u32 n;
    char **pn;
    u32 i;
    u8 k;
    recs = cfg->recs;
    cnt = cfg->n;
    i = 0;
    pn = &sda13_m7d60;
    for (; i < cnt; i++) {
        if (stricmp(recs[i].a4, *pn) == 0) {
            Rec *r = &cfg->recs[i];
            o->x2c = r->a0;
            o->x30 = r->a4;
            o->x34 = r->a8;
            o->x36 = r->aa;
            o->x38 = r->ac;
            o->x3c = r->a10;
            o->x40 = r->a14;
            o->x42 = r->a16;
            o->x44 = r->a18;
            break;
        }
    }
    BloodgushSprites_Init(o->x10, key, &o->x2c);
    o->x5 = 0;
    o->x4 = key;
    n = o->x4;
    if (o->x8) {
        __destroy_new_array(o->x8, Bloodgush_dtor);
        o->x8 = 0;
    }
    if (n) {
        void *m = Memory_Alloc(n * 0x9d0 + 0x10, D_8032fdb8, D_80301b48 + 0x17c, 0x38, 4);
        o->x8 = __construct_new_array(m, (char *)Bloodgush_ctor, Bloodgush_dtor, 0x9d0, n);
    }
    n2 = o->x4;
    if (o->xc) {
        Memory_Free(o->xc);
        o->xc = 0;
    }
    if (n2) {
        o->xc = Memory_Alloc(n2 * 4, D_8032fdb8, D_80301b48 + 0x17c, 0x38, 4);
    }
    for (k = 0; k < o->x4; k++) {
        int sz;
        int j;
        j = k; /* the DOL widens k once and indexes with it (clrlwi r27, r25, 0x18 at 0x801c039c) */
        sz = j * 0x9d0;
        Bloodgush_init_sprites((char *)o->x8 + sz, j, o->x10, &o->x2c);
        ((void **)o->xc)[j] = (char *)o->x8 + sz;
    }
}
