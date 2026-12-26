/* Ent_ACT_CIVILIAN_PATROL_ctor @ 80030434  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 164 to 8026fea0, which builds this class (vtable
   80313b5c); the Xbox build names type 164 ET_ACT_CIVILIAN_PATROL; its think tests the kind (+0x18) of its
   neighbours for the panic activity, 0x1e. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct EntityBase { virtual void v00(); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v94(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Order : EntityInterface { int x14; int x18; u8 c0:1, c1:1, c2:1, c3:1; Order() { x18 = 0xb; c0 = 1; c2 = 0; } virtual ~Order(); };
struct CharacterOrder : Order { int x20, x24, x28; int x2c[6]; short h44[6]; int x50;
    CharacterOrder() { x20 = 0; x24 = 0; x28 = 0; x14 = 0; x50 = 0; for (signed char i = 0; i < 6; i++) { x2c[i] = 1; h44[i] = 0; } }
    virtual ~CharacterOrder(); };
struct V4 { float x, y, z, w; V4(const V4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {} };
struct Ent_ACT_PATROL : CharacterOrder {
    char p54[4]; float x58; int x5c; char p60[4]; int x64; char p68[0x75 - 0x68]; u8 b75; char p76[0x8c - 0x76]; int x8c;
    Ent_ACT_PATROL() { x64 = 0; x8c = 0; x58 = 0.0f; x5c = 0; b75 = 0; }
    virtual ~Ent_ACT_PATROL();
};
struct Ent_ACT_CIVILIAN_PATROL : Ent_ACT_PATROL {
    char p90[0xc0 - 0x90]; int xc0;
    Ent_ACT_CIVILIAN_PATROL();
    virtual ~Ent_ACT_CIVILIAN_PATROL();
};
Ent_ACT_CIVILIAN_PATROL::Ent_ACT_CIVILIAN_PATROL() {
    x18 = 0x1d;
    x64 = 0;
    x8c = 0;
    x58 = 0.0f;
    x5c = 0;
    xc0 = 0;
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_ACT_CIVILIAN_PATROL, Shared_Ent_ACT_CIVILIAN_PATROL);
