/* 80162004 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func KindCharacterList_SeparateFromNearby */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; } B8;
typedef struct E { char p0[0x14]; float x14[1]; float x18; char p1c[0x236 - 0x1c - 4 + 4]; B8 f236; char p237[4]; B8 f23b; } E;
typedef struct O { char p0[0x14]; float v14[1]; float x18; char p1c[0x570 - 0x1c]; E **x570; int p574; float *x578; int x57c; int x580; char p584[0x5a0 - 0x584]; float x5a0; } O;
extern char D_80358f58[];
extern float fabsf_ptr(float *);
extern void Character_SeparatePair(char *, O *, E *, float *, float *, float *);
extern float sda2_m5c68;
void KindCharacterList_SeparateFromNearby(void *a, O *o) {
    float f;
    float d;
    int off;
    E *e;
    int i;
    i = 0;
    off = 0;
    for (; i < o->x580; i++, off += 4) {
        f = *(float *)((char *)o->x578 + off);
        e = *(E **)((char *)o->x570 + off);
        if (e->f23b.b0) {
            if (e < o) continue;
        }
        if (e->f236.b2) {
            d = o->x18 - e->x18;
            if (!(fabsf_ptr(&d) > sda2_m5c68 + o->x5a0))
                Character_SeparatePair(D_80358f58, o, e, &f, o->v14, e->x14);
        }
    }
}
