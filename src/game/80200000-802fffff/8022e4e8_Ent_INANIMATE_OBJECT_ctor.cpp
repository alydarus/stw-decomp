/* 8022e4e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__20Ent_INANIMATE_OBJECTFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct EntityBase { virtual void v0(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface { int m14, m18; u8 m1c; UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; } virtual ~UpdateListEntity(); };
struct HittableObject : UpdateListEntity { char p20[0x38 - 0x20]; int x38; HittableObject() { x38 = 0; } virtual ~HittableObject(); };
struct Vec4 { char p[0x10]; Vec4(); };
struct Ent_INANIMATE_OBJECT;
extern Ent_INANIMATE_OBJECT *sda13_head;
struct Ent_INANIMATE_OBJECT : HittableObject {
    char p3c[0x44 - 0x3c]; float x44; char p48[0x50 - 0x48]; int x50, x54, x58, x5c; char p60[8];
    Vec4 arr[0xc]; char p128[0x60]; Ent_INANIMATE_OBJECT *x188; Ent_INANIMATE_OBJECT *x18c;
    Ent_INANIMATE_OBJECT(); virtual ~Ent_INANIMATE_OBJECT();
};
Ent_INANIMATE_OBJECT::Ent_INANIMATE_OBJECT() : x50(0), x54(0), x58(0), x5c(0) {
    x18c = sda13_head;
    sda13_head = this;
    x44 = 0.0f;
    x188 = 0;
}
