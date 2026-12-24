/* 80212a8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WorldFire_Draw */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { V3 a; V3 b; char p18[0x54 - 0x18]; float f; char p58[4]; } E;
typedef struct { char p[0xac]; int n; char pb0[0xd8 - 0xb0]; E e[1]; } O;
typedef struct { char p[0xd8]; E e; } X;
extern const float sda2_m4058;
extern void DrawList_AddTransformed(V3 *, V3 *);
static inline void upd(E *e) { DrawList_AddTransformed(&e->a, &e->b); }
static inline float Life(const O *o, int j) { return o->e[j].f; }
void WorldFire_Draw(O *o) {
    float k = sda2_m4058;
    int i, j;
    for (i = 0; i < o->n; i++) {
        for (j = i * 16; j < i * 16 + 16; j++) {
            if (Life(o, j) > k) upd((E *)o->e + j);
        }
    }
}
