/* 801bf43c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__14Ent_USE_MARKERFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface { int m14, m18; u8 m1c; UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; } virtual ~UpdateListEntity(); };
struct TriggerArea : UpdateListEntity { int m20, m24, m28, m2c, m30, m34, m38, m3c, m40; TriggerArea() { m20 = 0; m24 = 0; m3c = 0; m40 = 0; m34 = 0; m38 = 0; m28 = -1; m2c = -1; m30 = -1; } virtual ~TriggerArea(); };
struct StaticModel { int x0; int x4; StaticModel() { x0 = 0; } virtual ~StaticModel(); };
struct StaticModelInstance : StaticModel { StaticModelInstance() {} virtual ~StaticModelInstance(); };
struct MP { float m[16]; };
inline void ident(MP &t) { t.m[0] = 1.0f; t.m[1] = 0.0f; t.m[2] = 0.0f; t.m[3] = 0.0f; t.m[4] = 0.0f; t.m[5] = 1.0f; t.m[6] = 0.0f; t.m[7] = 0.0f; t.m[8] = 0.0f; t.m[9] = 0.0f; t.m[10] = 1.0f; t.m[11] = 0.0f; t.m[12] = 0.0f; t.m[13] = 0.0f; t.m[14] = 0.0f; t.m[15] = 1.0f; }
struct Ent_USE_MARKER;
extern Ent_USE_MARKER *sda_m6908;
struct Ent_USE_MARKER : TriggerArea {
    StaticModelInstance p44; u8 b50, b51, b52, b53, b54; char p55[3]; MP x58; char p98[0xa8 - 0x98]; u8 ba8; char pa9[7]; Ent_USE_MARKER *xb0;
    Ent_USE_MARKER(); virtual ~Ent_USE_MARKER();
};
Ent_USE_MARKER::Ent_USE_MARKER() {
    static signed char inited;
    static MP id;
    if (!inited) {
        ident(id);
        inited = 1;
    }
    x58 = id;
    b54 = 0;
    b50 = 0xff;
    b51 = 0xff;
    b52 = 0xff;
    b53 = 0xff;
    xb0 = sda_m6908;
    sda_m6908 = this;
    ba8 = 0;
}
