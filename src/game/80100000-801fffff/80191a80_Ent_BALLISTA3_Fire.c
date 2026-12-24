/* 80191a80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_BALLISTA3_Fire */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { char p0[0x44]; int x44; char p48[0xb8 - 0x48]; u32 xb8; char pbc[4]; float xc0; u32 xc4; float xc8; char pcc[8]; u32 xd4; int xd8; char pdc[0x1a0 - 0xdc]; u32 x1a0; u32 x1a4; u32 x1a8; int x1ac; char p1b0[8]; u32 x1b8; } O;
extern float sda_m8000;
extern char D_8035b330[];
extern void Ent_BALLISTA3_PlayFireAnimation(O *);
extern u32 __cvt_fp2unsigned(float);
extern void EntityManager_trigger(void *, int, O *);
static inline u8 can(O *o) {
    u8 r = 0;
    if (o->x1a4 != 0 || o->xd4 == 0) r = 1;
    return r;
}
void Ent_BALLISTA3_Fire(O *o) {
    o->x1b8 = (o->x1b8 + 1) % o->xb8;
    Ent_BALLISTA3_PlayFireAnimation(o);
    if (o->xc4 != 0 && o->x1a0 != 0) o->x1a0--;
    if (o->x44 == 2) return;
    if (o->x1a0 == 0 && o->xc4 != 0) {
        if (can(o) && o->x1a8 == 0 && can(o)) {
            o->x1a0 = 0;
            o->x1a8 = __cvt_fp2unsigned(o->xc8 * sda_m8000);
            EntityManager_trigger(D_8035b330, o->xd8, o);
            if (o->xd4 != 0) o->x1a4--;
        }
    } else {
        o->x1ac = __cvt_fp2unsigned(o->xc0 * sda_m8000);
    }
}
