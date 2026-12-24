/* 80281d9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5RingsFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

inline void operator delete[](void *p) { operator delete(p); }    /* 0x80268d78 */
template <class T> struct Array {
    T *item;
    void Free() {    /* the same text opens Make() in 0x80281e18 */
        if (item) {
            delete[] item;
            item = 0;
        }
    }
};
/* a point given by its place on the floor and its angle */
struct RingPoint {
    float x, angle, z;
    RingPoint();
};
/* points spread evenly over rings that grow from inner to outer, constructor 0x80281e18 */
struct Rings {
    int points;
    float x4;
    float spacing;
    float inner;
    float outer;
    float width;
    float rings;
    Array<int> onRing;
    Array<RingPoint> point;
    ~Rings();
};
Rings::~Rings() {
    onRing.Free();
    point.Free();
}
