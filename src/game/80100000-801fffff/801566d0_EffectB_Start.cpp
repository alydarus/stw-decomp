/* 801566d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Start__7EffectBFii */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
typedef unsigned char u8;
struct F { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
struct N { u16 id; char p[2]; int x4; char p8[4]; N *next; };
struct Y { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(int, int); };
extern N *sda_m6d34;
extern char D_8035b330[];
extern "C" void EntityManager_trigger(char *, int, void *);
extern "C" void EntityManager_send_f34(char *, int, void *);
struct EffectB {
    int p0; Y *x4; unsigned x8; F xc;
    void Start(int a, int b);
};
void EffectB::Start(int a, int b) {
    if (x8 != 0xffff) {
        N *n;
        for (n = sda_m6d34; n != 0; n = n->next) {
            if (x8 == n->id) {
                if (xc.a) EntityManager_trigger(D_8035b330, n->x4, 0);
                else EntityManager_send_f34(D_8035b330, n->x4, 0);
            }
        }
    }
    if (x4) x4->s3(a, b);
}
