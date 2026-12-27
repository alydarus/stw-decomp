/* Ent_ACT_DETECT_DAMAGE_LinkHost @ 80036020  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: finds the entity of the id, keeps its character and hittable object and tells the order of the host; only caller
   Ent_ACT_DETECT_DAMAGE_Think. */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"

struct Order { virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15(); virtual void e16(); virtual void e17(); virtual void e18(); virtual void e19(); virtual void e20(); virtual void e21(); virtual void e22(); virtual void e23(); virtual void e24(); virtual void e25(); virtual void e26(); virtual void e27(); virtual void e28(); virtual void e29(); virtual void e30(); virtual void e31(); virtual void e32(); virtual void e33(); virtual void e34(); virtual void e35(); virtual void e36(); virtual void e37(); virtual void e38(); virtual void e39(); virtual void e40(); virtual void e41(); virtual void e42(); virtual void e43(); virtual void e44(); virtual void e45(); virtual void e46(); virtual void e47(); virtual void e48(); virtual void e49(); virtual void e50(); virtual void e51(); virtual void e52(); virtual void e53(); virtual void e54(); virtual void e55(); virtual void e56(); virtual void e57(); virtual void e58(); virtual void e59(); virtual void e60(); virtual void e61(); virtual void e62(); virtual void e63(); virtual void e64(); virtual void e65(); virtual void e66(); virtual void e67(); virtual void e68(); virtual void e69(); virtual void e70(); virtual void e71(); virtual void e72(); virtual void e73(); virtual void e74(); virtual void e75(); virtual void e76(); virtual void e77(); virtual void act(Character *, int); };
struct Y2 : Character { };
struct X { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual Character *getY(); virtual struct HittableObject *getZ(); };
struct Reg { char d[0x100]; };
extern "C" X *EntityManager_get_entity_mapped(Reg *, int);
extern Reg gR_8035b330;
struct O { char pad[0x20]; Character *t; char pad1[0x54 - 0x24]; int id; X *x; Character *y; struct HittableObject *z; unsigned char fl; };
extern "C" int Ent_ACT_DETECT_DAMAGE_LinkHost(O *o) {
    o->x = EntityManager_get_entity_mapped(&gR_8035b330, o->id);
    if (o->x == 0) return 0;
    o->y = o->x->getY();
    o->z = o->x->getZ();
    if (o->y) {
        o->y->order_cur->act(o->t, o->fl);
        if (o->y->char_type == 0x43) {
            o->t->radius = o->t->radius * o->y->scale;
            o->t->scale = o->y->scale;
        }
    }
    return 1;
}
