/* EffectRequirements_ToPoolSizes @ 80199a60  EXACT GC/2.7 (51/51 words) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Rewrite of the hacked source (identity helper over a char-pointer read of the weights). Builds a 33-entry row:
   fills it with D_80477ee8, copies the two header words, clears it, then for each of the 46 table rows with a
   non-zero weight adds row * weight (u16 arithmetic) into it.
   - Weights: the only caller (80066cd0) fills a 46-entry u16 stack array (li 0x2e / sthx loop at sp+0x64, 0x5c
     bytes) and passes its address at +4 of the input block, next to the pointer list (+0) and the owner (+8).
     The field is typed as a pointer to Arr<u16,46> (the project's fixed-array wrapper): read through
     Arr::operator[] the weight load is lhzx base,index as in the DOL; a plain u16 * or u16 (*)[46] gives index,base.
   - GC 80066e50..68 stores the list and the address of the owner subobject beside the weights.
     The input block is read-only. The unsigned product preserves its low 16 bits for every u16 pair. */
#include "match/ctx.h"

namespace {
template <class T, int N> struct Arr {
    T m[N];
    T &operator[](int i) { return m[i]; }
};
}

extern "C" u16 D_80477ee8;

struct Row {
    u16 v[33];
    void fill() { for (int i = 0; i < 33; ++i) v[i] = D_80477ee8; }
};

extern "C" Row D_803c68a4[46];

struct Input {
    void **list;
    Arr<u16, 46> *weights;
    void *owner;
};

struct Mix {
    Row row;
    void *owner;
    void **list;
};

extern "C" void EffectRequirements_ToPoolSizes(Mix *o, const Input *s) {
    o->row.fill();
    o->owner = s->owner;
    o->list = s->list;
    for (int i = 0; i < 33; ++i) o->row.v[i] = 0;
    for (int j = 0; j < 46; ++j) {
        if ((*s->weights)[j]) {
            for (int i = 0; i < 33; ++i) {
                u16 product = (u32)D_803c68a4[j].v[i] * (*s->weights)[j];
                o->row.v[i] += product;
            }
        }
    }
}
