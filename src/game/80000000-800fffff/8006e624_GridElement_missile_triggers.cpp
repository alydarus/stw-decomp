/* 8006e624 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GridElement_missile_triggers */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
typedef unsigned int u32;
struct Thing;
struct Vec3 { f32 x, y, z; };
/* a thing and the box it stands in; same record as in 8006e838 */
struct Box {
    Thing *thing;
    Vec3 lo, hi;
    u8 Contains(f32 x, f32 y, f32 z) const {
        return lo.x <= x && x <= hi.x && lo.z <= z && z <= hi.z && lo.y <= y && y <= hi.y;
    }
};
template <class T> struct List {
    T *item;
    u32 count;
    T &operator[](u32 i) const { return item[i]; }
    u32 size() const { return count; }
};
#define TEN(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); \
    virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct Owner {
    TEN(a) TEN(b) TEN(c) TEN(d)
    virtual void e0(); virtual void e1();
    virtual void *fb0();    /* vtable slot 0xb0 */
};
struct Mover {
    Vec3 pos;
    char pc[0x40 - 0xc];
    Owner *owner;
};
struct GridElement {
    char p0[0x88];
    List<Box> triggers;
};
extern "C" void TriggerArea_check_projectile(Thing *, Mover *, void *);
/* tells every box the mover stands in about its owner */
extern "C" void GridElement_missile_triggers(GridElement *w, Mover *m) {
    f32 x = m->pos.x, y = m->pos.y, z = m->pos.z;
    for (u32 i = 0; i < w->triggers.size(); i++) {
        Box *box = &w->triggers[i];
        if (box->Contains(x, y, z)) {
            void *who = m->owner->fb0();
            if (who) TriggerArea_check_projectile(box->thing, m, who);
        }
    }
}
