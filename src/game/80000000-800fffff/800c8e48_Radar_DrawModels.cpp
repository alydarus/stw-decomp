/* 800c8e48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DrawModels__5RadarFv */
//CPP
#include "match/ctx.h"

// Radar panel (class of exact 800c6618): step the icon animation of every entry that has an object, or whose
// key says it still wants one. The DOL passes the animation and its member 0xc, computed from it (800c8e78).
typedef float f32; typedef unsigned char u8; typedef unsigned int u32;
#define V(n) virtual void v##n();
#define V8(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7)
struct Key { V8(0) V8(1) V8(2) V8(3) V8(4) V8(5) V(60) V(61) V(62) V(63) V(64) V(65) V(66) virtual u8 ve4(); };
struct Anim { int x0[3]; int xc[0x12]; inline void step(); };
struct E { f32 t; u8 flags; Key *key; Key *obj; int x14; Anim anim; };
struct L { E a[26]; E &operator[](int i) { return a[i]; } };
struct Radar { void *x0; u32 x4; L e; void DrawModels(); };
extern "C" void DrawList_AddTransformed(Anim *, int *);
inline void Anim::step() { DrawList_AddTransformed(this, xc); }
void Radar::DrawModels() {
    for (u32 i = 0; i < 26; i++) {
        if (e[i].obj) e[i].anim.step();
        else if (e[i].key && e[i].key->ve4()) e[i].anim.step();
    }
}
