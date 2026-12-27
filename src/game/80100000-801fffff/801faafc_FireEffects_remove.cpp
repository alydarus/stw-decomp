/* FireEffects_remove @ 801faafc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x18 of the class table 8033757c. */
#include "match/ctx.h"
/* lets one emitter go and takes it off the live list; types and release() as in 801fae70 */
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
    int x34, x38, x3c;
    char p40[0x10];
    Arr<Part28, 8> a50;
    Arr<Part2c, 8> a190;
    Arr<Part28, 8> a2f0;
    void *x430;
    void release() {
        int i;
        for (i = 0; i < 8; i++) a50[i].h->tag() = -1;
        for (i = 0; i < 8; i++) a190[i].h->tag() = -1;
        for (i = 0; i < 8; i++) a2f0[i].h->tag() = -1;
        x3c = 0;
        x38 = 0;
        x34 = 0;
    }
};
struct List { char p0[8]; int n; Emitter *items; Emitter **e;
    void Remove(int index) {
        for (int i = 0; i < n; i++) {
            if (e[i] == &items[index]) {
                n--;
                if (i != n) {
                    Emitter *t = e[n];
                    e[n] = e[i];
                    e[i] = t;
                }
                break;
            }
        }
    }
};
extern "C" void Stop__11FireEffectsFi(List *l, int index) {
    l->items[index].release();
    l->Remove(index);
}
