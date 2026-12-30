/* 80226220 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__23Ent_PRELOAD_ANIM_STREAMFv */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
/* vtable 0x80314708 */
class EntityBase {
public:
    EntityBase() {}
    virtual void v0();
};
/* vtable 0x80316cf0 */
class EntityInterface : public EntityBase {
public:
    u16 target_id, uid;
    void *x8;
    EntityInterface *parent;
    u16 set_control_id;
    u8 x12a : 1, x12b : 1, x12c : 6;
    EntityInterface() : target_id(0), uid(0), x8(0), parent(0), set_control_id(0) { x12a = 1; x12b = 1; }
    virtual void v0();
};
/* vtable 0x80339bf0 */
class Ent_PRELOAD_ANIM_STREAM : public EntityInterface {
public:
    char *name[4];
    char p24[4];
    u8 count, left;
    int state[4];
    u8 x3c;
    Ent_PRELOAD_ANIM_STREAM();
    virtual void v0();
};
Ent_PRELOAD_ANIM_STREAM::Ent_PRELOAD_ANIM_STREAM() {
    for (int i = 0; i < 4; i++) {
        name[i] = 0;
        state[i] = 0;
    }
    count = 0;
    x3c = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(EntityInterface, AT(EntityInterface, target_id, Shared_Entity, target_id) && AT(EntityInterface, uid, Shared_Entity, uid) && AT(EntityInterface, x8, Shared_Entity, name) &&
    AT(EntityInterface, parent, Shared_Entity, parent) && AT(EntityInterface, set_control_id, Shared_Entity, set_control_id) && AFTER(EntityInterface, set_control_id, Shared_Entity, ent_flags));
