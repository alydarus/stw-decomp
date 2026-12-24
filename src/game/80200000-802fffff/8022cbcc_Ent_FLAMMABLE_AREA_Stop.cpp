/* Ent_FLAMMABLE_AREA_Stop @ 8022cbcc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
struct VT0 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual u8 v6(); };
struct E { char p0[8]; VT0 *obj; char pc[0x48]; u8 b54, b55; char p56[0x4e]; };
extern "C" {
extern char D_8038D280[];
extern char *sda13_m69c0;
void FxHandle_stop(char *);
void WorldFires_Remove(char *, int, int);
void WorldFires_Stop(char *, int);
}
struct T_8022cbcc {
    char p0[0x74];
    int x74;    /* id in the pool at r13-0x69c0 +0x188 (80213198 hands these out), -1: none */
    int x78;    /* the same */
    char p7c[4];
    int x80;    /* index into the table at D_8038D280 */
    u8 x84;
    char p85[0xc8 - 0x85];
    char xc8[4];    /* handle stopped with 8018109c */
};
extern "C" void Ent_FLAMMABLE_AREA_Stop(T_8022cbcc *t) {
    int h;
    E *e;
    FxHandle_stop(t->xc8);
    h = t->x78;
    if (h != -1) {
        WorldFires_Stop(sda13_m69c0 + 392, h);
        t->x78 = -1;
    }
    h = t->x74;
    if (h != -1) {
        WorldFires_Remove(sda13_m69c0 + 392, h, 1);
        t->x74 = -1;
    }
    if (t->x84) {
        e = &(*(E **)D_8038D280)[t->x80];
        e->b54 = 0;
        e->b55 = 0;
        if (e->obj) {
            if (e->obj->v6()) e->obj->v5();
        }
    }
}
