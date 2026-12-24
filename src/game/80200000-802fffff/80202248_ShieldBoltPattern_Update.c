/* ShieldBoltPattern_Update @ 80202248  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct E { char p[0x4c]; int f4c; char pad[4]; };
struct T { char p[0xc]; u8 b0c; };
void ShieldBoltPattern_PickBone(struct T *, struct E *);
int ShieldBoltPattern_Update(struct T *t, struct E *arr, u8 n) {
    int i; struct E *e;
    t->b0c = t->b0c - 1;
    if (t->b0c == 0) return 1;
    for (i = 0; i < n; i++) {
        e = &arr[i];
        e->f4c = e->f4c - 1;
        if (e->f4c < 0) ShieldBoltPattern_PickBone(t, e);
    }
    return 0;
}
