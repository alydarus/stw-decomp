/* FireEffects_update @ 801fae70  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Visits the live emitters in increasing index order through Fire_update; an emitter that reports it has
   finished is removed: the count drops by one, the emitter tags the records of its three particle arrays
   as unused (-1) and clears +0x34..+0x3c, and it is swapped with the last live emitter.
   - Arr<T, N> for the three particle arrays (strides 0x28, 0x2c, 0x28 from +0x50, +0x190, +0x2f0): the
     element is formed as base + i*stride and the array offset is folded into the load (801faedc..801faee4).
   - Reference accessor for the record tag: idx*16 + 0xc stays in the index with stwx (801faef0..801faef8),
     as in 8024d398 and 802495e8.
   - The removal body is the emitter's own method: the list entry is reread after the count store.
   801fb0f4, 801fb194 and 801fb248 form the three element bases; each handle lies at element+4. Xbox 0x3f705 calls the release method before swapping. */
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
template <class T, int N> struct Arr {
    T m[N];
    T &operator[](int i) { return m[i]; }
};
struct Rec { f32 x, y, z; int tag; };
struct Handle {
    Rec *rec;
    u16 x4;
    u16 idx;
    int &tag() { return rec[idx].tag; }
};
struct Part28 { char p0[4]; Handle *h; char p8[0x20]; };
struct Part2c { char p0[4]; Handle *h; char p8[0x24]; };
struct Emitter {
    char p0[0x34];
    int count_b, count_animated, count_a;
    char p40[0x10];
    Arr<Part28, 8> table_b;
    Arr<Part2c, 8> table_animated;
    Arr<Part28, 8> table_a;
    void *x430;
    void release()
    {
        int i;
        for (i = 0; i < 8; i++) table_b[i].h->tag() = -1;
        for (i = 0; i < 8; i++) table_animated[i].h->tag() = -1;
        for (i = 0; i < 8; i++) table_a[i].h->tag() = -1;
        count_a = 0;
        count_animated = 0;
        count_b = 0;
    }
};
struct List { char p0[8]; int n; char pc[4]; Emitter **e; };
extern "C" {
u8 Fire_update(Emitter *e, void *arg, f32 dt);
void FireEffects_update(List *l, void *arg, f32 dt);
}
void FireEffects_update(List *l, void *arg, f32 dt)
{
    for (int i = 0; i < l->n; i++) {
        if (Fire_update(l->e[i], arg, dt)) {
            l->n--;
            l->e[i]->release();
            if (l->n != i) {
                Emitter *t = l->e[l->n];
                l->e[l->n] = l->e[i];
                l->e[i] = t;
            }
        }
    }
}
