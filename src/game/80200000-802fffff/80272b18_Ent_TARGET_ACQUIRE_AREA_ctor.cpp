/* 80272b18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__23Ent_TARGET_ACQUIRE_AREAFiUcUciii */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct EntityBase { virtual void v00(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface { int x14; int x18; u8 x1c; UpdateListEntity() { x1c = 0; x18 = 0; x14 = 0; } virtual ~UpdateListEntity(); };
struct TriggerArea : UpdateListEntity { int x20; int x24; int x28; int x2c; int x30; int x34; int x38; int x3c; int x40;
    TriggerArea() { x20 = 0; x24 = 0; x3c = 0; x40 = 0; x34 = 0; x38 = 0; x28 = -1; x2c = -1; x30 = -1; } virtual ~TriggerArea(); };
struct P { int *a; u32 an; int *b; u32 bn; int c; };
extern "C" int sda_m7b48;
extern "C" void PtrArray_Alloc_character_b(void *, int, const char *);
extern "C" void IndexArray_Alloc(void *, int, const char *);
static inline void clr(P *p) { u32 i; p->c = 0; for (i = 0; i < p->an; i++) p->a[i] = 0; for (i = 0; i < p->bn; i++) p->b[i] = sda_m7b48; }
static inline void pinit(P *p) { p->a = 0; p->an = 0; p->b = 0; p->bn = 0; clr(p); }
struct Ent_TARGET_ACQUIRE_AREA : TriggerArea {
    int *items; u32 capacity; int count; char p50[8]; u8 b58; char p59[3];
    P p5c; P p70; u8 x84; u8 x85; char p86[2]; int x88; int x8c; u8 x90; char p91[3]; int x94;
    Ent_TARGET_ACQUIRE_AREA(int k, u8 a, u8 b, int c, int d, int e);
    virtual ~Ent_TARGET_ACQUIRE_AREA();
};
static inline void ar(Ent_TARGET_ACQUIRE_AREA *o, int z) { u32 i; o->b58 = 1; o->count = z; for (i = z; i < o->capacity; i++) o->items[i] = z; }
Ent_TARGET_ACQUIRE_AREA::Ent_TARGET_ACQUIRE_AREA(int k, u8 a, u8 b, int c, int d, int e) {
    items = 0;
    capacity = 0;
    ar(this, 0);
    pinit(&p5c);
    pinit(&p70);
    x8c = 0;
    PtrArray_Alloc_character_b(&p5c.a, k, 0);
    IndexArray_Alloc(&p5c.b, k, 0);
    clr(&p5c);
    PtrArray_Alloc_character_b(&p70.a, k, 0);
    IndexArray_Alloc(&p70.b, k, 0);
    clr(&p70);
    x84 = a;
    x85 = b;
    x90 = 0;
    x28 = 2;
    x2c = 2;
    x30 = 1;
    x38 = c;
    x88 = d;
    x94 = e;
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_TARGET_ACQUIRE_AREA, Shared_Ent_TARGET_ACQUIRE_AREA);
