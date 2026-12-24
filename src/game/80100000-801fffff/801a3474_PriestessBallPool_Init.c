/* 801a3474 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessBallPool_Init */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 a0; char p1[3]; void *a4; u16 a8; u16 aa; float ac; float a10; u16 a14; u16 a16; u16 a18; char p1a[2]; } Rec;
typedef struct { Rec *recs; u32 n; } Cfg;
typedef struct {
    char p0[4]; int x4; int x8; char *xc; void **x10; char x14[0x1c];
    u8 x30; char p31[3]; void *x34; u16 x38; u16 x3a; float x3c; float x40; u16 x44; u16 x46; u16 x48;
} O;
extern char *sda13_m7d80;
extern char D_8032ea10[0x40];
extern char D_80300d30[0x200];
extern int stricmp(void *, char *);
extern void PriestessPagePool_Init(char *, int, u8 *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, char *, int, int);
extern void *__construct_new_array(void *, char *, void *, int, u32);
extern void Memory_Free(void *);
extern void PriestessBall_Init(void *, int, char *, u8 *);
extern void PriestessBall_ctor(void);
extern void PriestessBall_dtor(void);
void PriestessBallPool_Init(O *o, int key, const Cfg *cfg) {
    u32 cnt;
    Rec *recs;
    u32 n2;
    u32 n;
    char **pn;
    u32 i;
    int k;
    recs = cfg->recs;
    cnt = cfg->n;
    i = 0;
    pn = &sda13_m7d80;
    for (; i < cnt; i++) {
        if (stricmp(recs[i].a4, *pn) == 0) {
            Rec *r = &cfg->recs[i];
            o->x30 = r->a0;
            o->x34 = r->a4;
            o->x38 = r->a8;
            o->x3a = r->aa;
            o->x3c = r->ac;
            o->x40 = r->a10;
            o->x44 = r->a14;
            o->x46 = r->a16;
            o->x48 = r->a18;
            break;
        }
    }
    PriestessPagePool_Init(o->x14, key, &o->x30);
    o->x8 = 0;
    o->x4 = (u16)key;
    n = o->x4;
    if (o->xc) {
        __destroy_new_array(o->xc, PriestessBall_dtor);
        o->xc = 0;
    }
    if (n) {
        void *m = Memory_Alloc(n * 0x1a98 + 0x10, D_8032ea10, D_80300d30 + 0x180, 0x38, 4);
        o->xc = __construct_new_array(m, (char *)PriestessBall_ctor, PriestessBall_dtor, 0x1a98, n);
    }
    n2 = o->x4;
    if (o->x10) {
        Memory_Free(o->x10);
        o->x10 = 0;
    }
    if (n2) {
        o->x10 = Memory_Alloc(n2 * 4, D_8032ea10, D_80300d30 + 0x180, 0x38, 4);
    }
    for (k = 0; k < o->x4; k++) {
        PriestessBall_Init(o->xc + k * 0x1a98, k, o->x14, &o->x30);
        o->x10[k] = o->xc + k * 0x1a98;
    }
}
