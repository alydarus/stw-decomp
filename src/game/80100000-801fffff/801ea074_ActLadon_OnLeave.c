/* 801ea074 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActLadon_OnLeave; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801e8f80 stores the message type and argument. 801e8e50 starts the
   handle at +0x24 for CT_LADON. 801e8408 releases both handles with 8027f11c -> 80193e28 (effects).
   Xbox ET_ACT_LADON and ET_LADON_MANAGER correspond to GC 80067ad0 cases 175
   and 183. 801e93f8 consumes the manager's message on the Ladon order. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x68]; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } ActLadon;
typedef struct {
    char p[0x20];
    int handles[2];
    ActLadon *ladon;
    char p2c[8];
    u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1;
    char p35[0xb7c - 0x35];
    int messageType;
    char pb80[0xba8 - 0xb80];
    int messageArg;
} LadonManager;
extern LadonManager *sda_m6800;
struct EffectPool { char p0[0x10]; };
struct Mgr { char p0[0x168]; struct EffectPool effects; };
extern struct Mgr *sda_m69c0;
extern char D_803d5988[];
extern void EffectSet_stop_volley(void *);
extern void EffectSet_stop_bomb(void *);
extern void LadonDecays_Remove(void *, int *);
void OnLeave__8ActLadonFP15EntityInterfaceP14CharacterOrder(ActLadon *o) {
    LadonManager *g;
    o->a = 0;
    g = sda_m6800;
    g->messageArg = 0;
    g->messageType = 0;
    g->c = 1;
    g->ladon = 0;
    EffectSet_stop_volley(D_803d5988);
    EffectSet_stop_bomb(D_803d5988);
    if (g->handles[1] != -1) LadonDecays_Remove(&sda_m69c0->effects, &g->handles[1]);
    if (g->handles[0] != -1) LadonDecays_Remove(&sda_m69c0->effects, &g->handles[0]);
}
