/* Ent_ACT_PURSUE_ctor @ 80034d20  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 42 to 8026b3d8, which builds this class (vtable
   80312d18); the Xbox build names type 42 ET_ACT_PURSUE. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct EntityBase { virtual void v00(); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v94(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Order : EntityInterface { int x14; int x18; u8 c0:1, c1:1, c2:1, c3:1; Order() { x18 = 0x16; c0 = 1; c2 = 0; } virtual ~Order(); };
struct CharacterOrder : Order { int x20, x24, x28; int x2c[6]; short h44[6]; int x50;
    CharacterOrder() { x20 = 0; x24 = 0; x28 = 0; x14 = 0; x50 = 0; for (signed char i = 0; i < 6; i++) { x2c[i] = 1; h44[i] = 0; } }
    virtual ~CharacterOrder(); };
struct V4 { float x, y, z, w; V4(const V4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {} };
struct Character;
struct Ent_ACT_PURSUE : CharacterOrder {
    float x54, x58, x5c; int x60, x64;
    Character *cached, *target; int goal_region; float goal[4], seen[4]; u8 pursuing, replan;
    Ent_ACT_PURSUE(int a, int b);
    virtual ~Ent_ACT_PURSUE();
};
Ent_ACT_PURSUE::Ent_ACT_PURSUE(int a, int b) : x60(a), x64(b) {
    x54 = 9.0f;
    x58 = 49.0f;
    x5c = 25.0f;
    v94();
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_ACT_PURSUE, Shared_Ent_ACT_PURSUE);
