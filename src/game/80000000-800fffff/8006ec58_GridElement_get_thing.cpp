/* 8006ec58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GridElement_get_thing */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
struct Thing;
struct Vec3 { f32 x, y, z; };
/* a thing and the box it stands in; same record as in 8006e838 */
struct Box {
    Thing *thing;
    Vec3 lo, hi;
};
template <class T> struct List {
    T *item;
    u32 count;
    T &operator[](u32 i) const { return item[i]; }
    u32 size() const { return count; }
};
/* a thing and the cylinder it stands in; same record as in 8006e838 */
struct Cylinder {
    Thing *thing;
    f32 x, z, radius, radius2, bottom, height;
};
struct GridElement {
    char p0[0x44];
    List<Cylinder> cylinders;
    List<Box> boxes;
};
/* counts through the cylinders, then through the boxes */
extern "C" Thing *GridElement_get_thing(GridElement *w, u32 i) {
    if (i < w->cylinders.size()) return w->cylinders[i].thing;
    i -= w->cylinders.size();
    if (i < w->boxes.size()) return w->boxes[i].thing;
    return 0;
}
