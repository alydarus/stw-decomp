/* 800338d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__10Order_KickFRC2V4fiPv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct EntityBase { virtual void v00(); virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v94(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Order : EntityInterface { int x14; int x18; u8 c0:1, c1:1, c2:1, c3:1; Order() { x18 = 0x3f; c0 = 1; c2 = 0; } virtual ~Order(); };
struct CharacterOrder : Order { int x20, x24, x28; int x2c[6]; short h44[6]; int x50;
    CharacterOrder() { x20 = 0; x24 = 0; x28 = 0; x14 = 0; x50 = 0; for (signed char i = 0; i < 6; i++) { x2c[i] = 1; h44[i] = 0; } }
    virtual ~CharacterOrder(); };
struct V4 { float x, y, z, w; V4(const V4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {} };
struct Order_Kick : CharacterOrder {
    V4 x54; float x64; int x68; void *x6c;
    Order_Kick(const V4 &p, float f, int a, void *b);
    virtual ~Order_Kick();
};
Order_Kick::Order_Kick(const V4 &p, float f, int a, void *b) : x54(p), x64(f), x68(a), x6c(b) {
    v94();
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_character_orders.h"
SAME_LAYOUT(Order_Kick, AT(Order_Kick, x14, Shared_Order_Kick, maker) && AT(Order_Kick, x18, Shared_Order_Kick, type) &&
    AT(Order_Kick, x20, Shared_Order_Kick, owner) && AT(Order_Kick, x24, Shared_Order_Kick, x24) && AT(Order_Kick, x28, Shared_Order_Kick, x28) &&
    AT(Order_Kick, x2c, Shared_Order_Kick, x2c) && AT(Order_Kick, h44, Shared_Order_Kick, x44) &&
    AT(Order_Kick, x50, Shared_Order_Kick, squad_filter) && AT(Order_Kick, x54, Shared_Order_Kick, position) &&
    AT(Order_Kick, x64, Shared_Order_Kick, heading) && AT(Order_Kick, x68, Shared_Order_Kick, clip) &&
    AT(Order_Kick, x6c, Shared_Order_Kick, target));
