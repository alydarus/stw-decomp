/* ShieldBoltPattern_Update @ 80202248  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "include/shared/plasma_pattern.h"
extern "C" {
struct E { char p[0x4c]; int f4c; char pad[4]; };
struct T { char p[0xc]; u8 b0c; };
void ShieldBoltPattern_PickBone(struct T *, struct E *);
}
class ShieldBoltPattern : public PlasmaPattern {    /* its class table, 8033773c, is written with this source */
public:
    virtual int Update(Bolt *bolts, u8 count);                                                    /* 80202248 */
    virtual void PlaceBolts(f32 *width, Bolt *bolts, u8 count);                                   /* 802022dc */
};
int ShieldBoltPattern::Update(Bolt *arr_, u8 n) {
    struct E *arr = (struct E *)arr_;
    int i; struct E *e;
    ((struct T *)this)->b0c = ((struct T *)this)->b0c - 1;
    if (((struct T *)this)->b0c == 0) return 1;
    for (i = 0; i < n; i++) {
        e = &arr[i];
        e->f4c = e->f4c - 1;
        if (e->f4c < 0) ShieldBoltPattern_PickBone((struct T *)this, e);
    }
    return 0;
}
