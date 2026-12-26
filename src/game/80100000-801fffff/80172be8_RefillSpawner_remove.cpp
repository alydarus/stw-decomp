/* 80172be8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func remove__13RefillSpawnerFi */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct H { char p[6]; unsigned short h6; };
extern char D_4cd0[0x40];
extern "C" void EntityManager_send_f68(void *, int, void *);
struct RefillSpawner {
    virtual void v0(); virtual void v1(); virtual void tgt();
    char p4[0x20 - 4]; u32 x20; char p24[0x44 - 0x24]; H **x44; char p48[4]; u8 *x4c;
    void remove(int);
    void body(u32 z) {
        u32 i;
        for (i = z; i < x20; i++) {
            if (x4c[i]) EntityManager_send_f68(D_4cd0, x44[i]->h6, 0);
        }
    }
};
void RefillSpawner::remove(int) {
    body(0);
    tgt();
}
