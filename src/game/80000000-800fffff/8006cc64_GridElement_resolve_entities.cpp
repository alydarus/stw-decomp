/* GridElement_resolve_entities @ 8006cc64  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GridElement_resolve_entities; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: +0x44 is the list that 8026a914 fills and +0x4c the one that 8026ab34 fills without a trigger kind (Xbox names of entity types:
   ET_GRID_COLLISION_CYLINDERS and ET_GRID_COLLISION_RECTANGLES); same names as in 8006e838 and 8006ea44. 8026ab34 puts a box (0x1c bytes) or, for kinds 0 and 1 with +0x54 equal to 1, a height band (0xc bytes) in the list of the cell that word
   +0x4c (kind) selects: 0 = +0x68 / +0x70, 1 = +0x78 / +0x80, 8 = +0x88, 15 = +0x90; without word +0x50 the box goes to +0x4c. */
//CPP
#include "match/ctx.h"

// Turns the ids in the six plain lists and in the two lists of typed objects into objects, sorts the last list by kind
// and works out for each of the five kinds where it starts. Resolve() is one inline: in the original its counter of the
// first list is copied into the offset (8006cc84), which only happens when the zero comes from an inline.
// The table of starts is a small array class: the original adds the index to o first and keeps 0x54 in the loads and stores
// (8006cf1c, 8006cf24); a plain array gives an indexed load there. The fill with sda_m7f00 uses the bare array (8006cee0).
struct V { virtual void d0();virtual void d1();virtual void d2();virtual void d3();virtual void d4();virtual void d5();virtual void d6();virtual void d7();virtual void d8();virtual void d9();virtual void d10();virtual void d11();virtual void d12();virtual void d13();virtual void d14();virtual void d15();virtual void d16();virtual void d17();virtual void d18();virtual void d19();virtual void d20();virtual void d21();virtual void d22();virtual void d23();virtual void d24();virtual void d25();virtual void d26();virtual void d27();virtual void d28();virtual void d29();virtual void d30();virtual void d31();virtual void d32();virtual void d33();virtual void d34();virtual void d35();virtual void d36();virtual void d37();virtual void d38();virtual void d39();virtual void d40();virtual void d41();virtual void d42();virtual V *fb4();virtual void e44();virtual void e45();virtual void e46();virtual void e47();virtual void e48();virtual void e49();virtual void e50();virtual void e51();virtual void e52();virtual void e53();virtual void e54();virtual void e55();virtual void e56();virtual void e57();virtual void e58();virtual void e59();virtual void e60();virtual void e61();virtual void e62();virtual void e63();virtual void e64();virtual void e65();virtual void e66();virtual void e67();virtual void e68();virtual void e69();virtual void e70();virtual void e71();virtual void e72();virtual int f12c(); };
typedef struct E1 { union { void *x0; int id; };    /* the number of the entity until it is looked up */
    char p4[0x18]; } E1;
typedef struct E2 { union { void *x0; int id; }; char p4[8]; } E2;
typedef struct E3 { union { V *x0; int id; }; char p4[0x18]; } E3;
template <class T> struct List {
    T *item;
    unsigned count;
};
template <class T, int N> struct Array {
    T item[N];
    T &operator[](int i) {
        T *first = item;
        return first[i];
    }
};
typedef struct O {
    char p0[0x44];
    List<E3> cylinders;
    List<E3> boxes;
    Array<int, 5> kind_start;    /* first cylinder of each kind, 0x54 */
    List<E1> kind0_boxes;        /* 0x68 */
    List<E2> kind0_bands;
    List<E1> kind1_boxes;
    List<E2> kind1_bands;
    List<E1> kind8_boxes;
    List<E1> kind15_boxes;
} O;
typedef struct SP { int a, b, c, d; char p10[0xc]; float e, f, g, h; char p2c[0x10]; } SP;
extern "C" char D_8035b330[];
extern "C" int sda_m7f00;
extern "C" float sda2_m7188;
extern "C" void *EntityManager_get_entity_mapped(void *, int);
extern "C" void GridElement_ShellSort(SP *, E3 *, int, int, int (*)(const void *, const void *));
extern "C" int TriggerKind_Less(const void *, const void *);
template <class T> inline void Resolve(List<T> &list) {
    for (unsigned i = 0; i < list.count; i++) {
        T *a = list.item;
        a[i].x0 = EntityManager_get_entity_mapped(D_8035b330, a[i].id);
    }
}
extern "C" void GridElement_resolve_entities(O *o) {
    unsigned i;
    int k;
    Resolve(o->kind0_boxes);
    Resolve(o->kind1_boxes);
    Resolve(o->kind8_boxes);
    Resolve(o->kind15_boxes);
    Resolve(o->kind0_bands);
    Resolve(o->kind1_bands);
    for (i = 0; i < o->boxes.count; i++) {
        E3 *a = o->boxes.item;
        a[i].x0 = ((V *)EntityManager_get_entity_mapped(D_8035b330, a[i].id))->fb4();
    }
    for (i = 0; i < o->cylinders.count; i++) {
        E3 *a = o->cylinders.item;
        a[i].x0 = ((V *)EntityManager_get_entity_mapped(D_8035b330, a[i].id))->fb4();
    }
    if (o->cylinders.count) {
        SP s;
        s.e = sda2_m7188;
        s.f = sda2_m7188;
        s.g = sda2_m7188;
        s.h = sda2_m7188;
        s.a = 3;
        s.b = 0xd;
        s.c = 4;
        s.d = 1;
        GridElement_ShellSort(&s, o->cylinders.item, 0, o->cylinders.count - 1, TriggerKind_Less);
    }
    for (k = 0; k < 5; k++) o->kind_start.item[k] = sda_m7f00;
    for (i = 0; i < o->cylinders.count; i++) {
        V *v = o->cylinders.item[i].x0;
        o->kind_start[v->f12c()]++;
    }
    for (i = 1; i < 5; i++) o->kind_start[i] += o->kind_start[i - 1];
    for (i = 4; i > 0; i--) o->kind_start[i] = o->kind_start[i - 1];
}
