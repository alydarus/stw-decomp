/* 80070ea8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__11GridElementFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
extern "C" {
void Memory_Free(void *);
/* each frees one kind of array and sets pointer and count to zero */
void GridTriggers_Clear_b(void *);
void GridTriggers_Clear_a(void *);
void GridBoxes_Clear(void *);
void GridCylinders_Clear(void *);
void PlaneArray_free(void *);
void Free__10SoundArrayFv(void *);
void WaypointIndices_free(void *);
}
inline void operator delete(void *p) { Memory_Free(p); }
#define ARRAY(name, Free) struct name { void *data; u32 count; ~name() { Free(this); } }
ARRAY(ArrayA, WaypointIndices_free);
ARRAY(ArrayB, Free__10SoundArrayFv);
ARRAY(ArrayC, PlaneArray_free);
ARRAY(ArrayD, GridCylinders_Clear);
ARRAY(ArrayE, GridBoxes_Clear);
ARRAY(ArrayF, GridTriggers_Clear_a);
ARRAY(ArrayG, GridTriggers_Clear_b);
struct GridElement : ArrayA {
    char p8[0x28 - 0x8];
    ArrayB x28;
    ArrayB x30;
    ArrayC x38;
    char p40[0x44 - 0x40];
    ArrayD cylinders;    /* 0x44 */
    ArrayE boxes;        /* 0x4c */
    char p54[0x68 - 0x54];
    ArrayF x68;
    ArrayG x70;
    ArrayF x78;
    ArrayG x80;
    ArrayF triggers;     /* 0x88 */
    ArrayF x90;
    ~GridElement();
};
GridElement::~GridElement() {}
