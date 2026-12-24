/* 80066364 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__8LightingFv */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
/* classes as in 800661c4, which registers this destructor for the object at 0x8035a138 */
extern "C" {
extern int sda_m7580;    /* how many lights are active */
void HwLights_Free(int id);
void Memory_Free(void *);
}
inline void operator delete(void *p) { Memory_Free(p); }
inline void operator delete[](void *p) { Memory_Free(p); }
/* owned array: pointer and element count */
template <class T> struct Array {
    T *data;
    int count;
    ~Array() {
        if (data) delete[] data;
        data = 0;
        count = 0;
    }
};
struct SlotLight {
    char p0[0x24];
    u8 active;
    int id;
    ~SlotLight() {
        if (active) {
            sda_m7580--;
            HwLights_Free(id);
        }
    }
};
struct Slot : SlotLight {};
struct Entry { u8 x0[0x10]; };
struct PointLight { char p0[0x2c]; ~PointLight(); };    /* destructor 0x80065780 */
struct Lists {
    Array<PointLight> lights;
    int x8[3];
    Array<int> x14;
    Entry x1c[0x100];
};
struct Lighting {
    char p0[0x4c];
    Lists lists;
    char p1068[4];
    Slot x106c;
    ~Lighting();
};
Lighting::~Lighting() {}
