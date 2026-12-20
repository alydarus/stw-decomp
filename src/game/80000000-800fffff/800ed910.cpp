/* 800ed910 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800ed910__4WalkFP2V3biif */
//CPP
#include "match/ctx.h"

/* Evidence for the enum type of the activity id (Activity+8, read as Character+0x254): the constructors 8000ec30,
   8000f9c8 and 80026788 store it from a two-way choice (8000ec64..8000ecb4: li r0,0x1b / bne / li r0,0x1c / stw). 49 forms
   each with an integer type are not exact, the enum is. 8002defc also reads the field twice (8002df98, 8002dfc0); an
   integer type gave that only through a small helper, and never exactly. The names are ours. */
/* One step of a walk to a point; same class as the clean 800ed4c0 and 800edea0, and the twin of 800edc18 (other callee and distance).
 * The activity id is an enum parameter, as in 800edea0: the DOL loads it (800ed958) before it clears the result (800ed95c)
 * and before the old id (800ed960). States: 0 start, 1 walking, 2 turn, 3 turning, 4 done.
 */
struct V3 {
    f32 x, y, z;
    /* p lies in the box of half size r around this point */
    bool InBox(const V3 &p, f32 r) const
    {
        if (p.x < x - r || p.x > x + r) return false;
        if (p.y < y - r || p.y > y + r) return false;
        if (p.z < z - r || p.z > z + r) return false;
        return true;
    }
};
enum ActivityId { ACTIVITY_NONE = -1, ACTIVITY_0 };
struct Anim {
    u8 x0_80 : 1, x0_40 : 1, x0_20 : 1;
};
struct Actor {
    char p0[0x234];
    u8 x234_80 : 1;
    char p235[0x24c - 0x235];
    Anim x24c;
    char p24d[0x254 - 0x24d];
    ActivityId x254;
    char p258[0x4e8 - 0x258];
    V3 x4e8;
    char p4f4[0x4fb - 0x4f4];
    u8 x4fb;
};
extern "C" {
extern int sda_m7030;
void fn_80049058(Actor *, int, V3 *, f32);
int fn_800ecf7c(int *, Actor *, V3 *, bool, f32);
void fn_8001e79c(Anim *, int);
void fn_8001fe58(Anim *, f32, int);
void fn_80048e18(Actor *, int);
}
struct Walk {
    int x0;
    int state;
    Actor *actor;
    /* the activity changed since the last step */
    u8 Changed(ActivityId now) const
    {
        u8 changed = 0;
        if (x0 != now && x0 != 0xd3) changed = 1;
        return changed;
    }
    u8 fn_800ed910(V3 *pos, bool stop, int kind, int arg, f32 f);
};
u8 Walk::fn_800ed910(V3 *pos, bool stop, int kind, int arg, f32 f)
{
    if (actor->x234_80) return 0;
    if (Changed(actor->x254)) {
        if (state == 1) state = 0;
        else if (state == 3) state = 2;
    }
    if (state == 0) {
        Actor *a = actor;
        if (a->x4fb && !a->x4e8.InBox(*pos, 0.1f)) a->x4fb = 0;
        fn_80049058(a, kind, pos, 0.1f);
        state = 1;
    }
    if (state == 1) {
        int r = fn_800ecf7c(&sda_m7030, actor, pos, kind == 1 || kind == 8 || kind == 10, 0.0f);
        if (r == 1) state = 2;
        else if (r == 2) state = 0;
    }
    if (state == 2) {
        if (stop) {
            state = 4;
        } else {
            Actor *a = actor;
            if (f > 9999.0f) fn_8001e79c(&a->x24c, -1);
            else if (a->x24c.x0_20) fn_8001fe58(&a->x24c, f, 0);
            state = 3;
        }
    }
    if (state == 3) {
        if (actor->x24c.x0_20) {
            fn_80048e18(actor, arg);
            state = 4;
        }
    }
    x0 = actor->x254;
    return state == 4;
}
