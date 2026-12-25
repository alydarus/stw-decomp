/* 801e81f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__12LadonManagerFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Xbox ET_LADON_MANAGER (183). GC 80067ad0 case 183 -> 80270a80 constructs the 0xbac-byte
   singleton at r13-0x6800. Case 176 (ET_LADON_MARKER) adds records via 8027059c -> 801e9290.
   801e81f4 installs 80331c60, with 801e8314 at +0x7c.
   EntityInterface fields follow 801e8314. Marker fields follow 801e93f8. GC 801e81f4 calls 801e8390 after clearing them. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase {
    unsigned short id, uid;
    void *x8;
    EntityInterface *parent;
    unsigned short set_control_id;
    u8 f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1;

    EntityInterface() {
        id = 0;
        uid = 0;
        x8 = 0;
        parent = 0;
        set_control_id = 0;
        f0 = 1;
        f1 = 1;
    }
    virtual ~EntityInterface();
};
struct UpdateListEntity : EntityInterface {
    int x14, x18;
    u8 x1c;
    UpdateListEntity() { x1c = 0; x18 = 0; x14 = 0; }
    virtual ~UpdateListEntity();
};
struct LadonManager;
extern "C" void LadonManager_init(LadonManager *);
extern LadonManager *sda_m6800;
struct LadonManager : UpdateListEntity {
    int x20, x24, x28, x2c, x30; u8 c0:1, c1:1, c2:1, c3:1, c4:1, c5:1, c6:1, c7:1;
    struct LadonMarker { int key, next, targetId, triggerId; } markers[180];
    int markerCount;
    char pb7c[8];
    int xb84;
    char pb88[0x10];
    int xb98;
    float xb9c, xba0;
    char pba4[4];
    int xba8;
    LadonManager(); virtual ~LadonManager();
};
LadonManager::LadonManager() {
    for (int i = 0; i < 180; i++) {
        markers[i].key = 0;
        markers[i].next = 0;
        markers[i].targetId = 0;
        markers[i].triggerId = 0;
    }
    markerCount = 0;
    x28 = 0;
    x2c = 0;
    xba8 = 0;
    x30 = 0;
    xb84 = 0xd;
    xb98 = 0;
    xb9c = 0.0f;
    xba0 = 0.0f;
    c7 = 0;
    LadonManager_init(this);
    sda_m6800 = this;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, x8) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AFTER(EntityInterface, set_control_id, Shared_Entity, ent_flags));
SAME_SIZE(LadonManager, Shared_LadonManager);
