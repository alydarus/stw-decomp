/* state_toggle_8017e04c @ 8017e04c  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8017dc94 passes +0x20 to the controller factory 8018383c. GC 8017ddbc uses its vector,
 * spread and counter (+0x4c, incremented up to 20). GC 8032e180 links the state handlers.
 * GC 80156528 forwards controller slot +0x1c. GC 80066434 tests this entity and its parents. */
//CPP
#include "match/ctx.h"

struct V4;
struct Class_v803250d4 {
    virtual ~Class_v803250d4();
    virtual void *vf0c();
    virtual void vf10();
    virtual void vf14(V4 *, int);
    virtual void vf18(V4 *);
    virtual void vf1c();
};

struct Entity_8032E180 {
    char pad[0x20];
    Class_v803250d4 *controller;
    u8 b7 : 1, b6 : 1, b5 : 1;
    char pad25[0x4c - 0x25];
    u32 counter;
};

extern "C" {
u8 fn_80066434(Entity_8032E180 *);
void fn_80066840(Entity_8032E180 *);
void fn_800668a0(Entity_8032E180 *);
}

extern "C" void fn_8017e04c(Entity_8032E180 *entity) {
    if (fn_80066434(entity)) {
        if (!entity->b6) {
            entity->b6 = 1;
            entity->b5 = 1;
            entity->counter = 0;
        }
        fn_80066840(entity);
    } else {
        entity->b6 = 0;
        entity->b5 = 1;
        if (entity->controller) {
            entity->controller->vf1c();
        }
        fn_800668a0(entity);
    }
}
