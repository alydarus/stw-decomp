/* 8026b290 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_LADDER; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

/* Written from the Xbox twin, default.xbe 0x13a670 (an unoptimised copy, so every local is visible): new Made (0x100 there),
   three vectors built from d->xc, x48 and x54 (constructor 0x1ad1f0), the text database and the text in their own
   variables, d->x80 and d->x84 in their own variables, d->x60 converted to a vector as a temporary of the call
   (destroyed right after it), the argument order of the call, then ref->count++.
   operator new is an inline of the shared prefix header: 729 allocations in the DOL pass the file name
   "GC_HW2_Release_Prefix.h" with line 51 (and 548 pass line 56, new[]), which only a function inside that header gives.
   Grey area: the members are still raw offsets; the file string of operator new is an offset into the pool D_8030daf8. */
typedef unsigned int u32;
struct Vec3 { float x, y, z; };
struct Vec4 { float x, y, z, w; Vec4(const Vec3 &v) : x(v.x), y(v.y), z(v.z) {} };
struct Data {
    char p0[0xc];
    Vec3 xc;
    float x18;
    char p1c[0x38 - 0x1c];
    int x38, x3c, x40, x44;
    Vec3 x48, x54, x60;
    int x6c;
    char p70[4];
    int x74;
    char p78[4];
    int x7c;
    float x80, x84;
};
struct Ref { Data *data; char p4[0x40 - 4]; int count; };
struct Loader { char p0[0x38]; int x38; char *x3c; };
struct Ent_LADDER {
    char p0[0xe8];
    Ent_LADDER();
};
extern "C" {
extern char D_8033e328[], D_8030daf8[], D_80361bf8[];
void *Memory_Alloc(u32, char *, const char *, int, int);
int EntityManager_find_text_database(Loader *, int);
char *TextManager_FindText(void *, void *, int);
void Ent_LADDER_init(Ent_LADDER *, const Vec4 &, const Vec4 &, const Vec4 &, const Vec4 &, float, float, float, int, int, int, char *text);
void TriggerArea_set_x3c_x40(Ent_LADDER *, int, int);
Ent_LADDER *EntLoad_LADDER(Loader *o, Ref *ref);
}
inline void *operator new(unsigned long n) { return Memory_Alloc(n, D_8033e328, D_8030daf8 + 0x1c2, 0x33, 4); }
Ent_LADDER *EntLoad_LADDER(Loader *o, Ref *ref) {
    Data *d = ref->data;
    Ent_LADDER *x = new Ent_LADDER;
    Vec4 a(d->xc);
    Vec4 b(d->x48);
    Vec4 c(d->x54);
    int id = EntityManager_find_text_database(o, d->x74);
    char *text = TextManager_FindText(D_80361bf8, o->x3c + d->x7c, id);
    float f = d->x80;
    float g = d->x84;
    Ent_LADDER_init(x, a, d->x60, b, c, d->x18, f, g, d->x44, ref->count, d->x6c, text);
    TriggerArea_set_x3c_x40(x, d->x38, o->x38 + d->x40);
    ref->count++;
    return x;
}
