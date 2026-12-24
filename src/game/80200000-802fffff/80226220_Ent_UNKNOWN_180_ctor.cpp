/* 80226220 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__13NameChecklistFv */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
/* vtable 0x80314708 */
class Object {
public:
    Object() {}
    virtual void v0();
};
/* vtable 0x80316cf0 */
class Entity : public Object {
public:
    u16 x4, x6;
    void *x8;
    Entity *parent;
    u16 x10;
    u8 x12a : 1, x12b : 1, x12c : 6;
    Entity() : x4(0), x6(0), x8(0), parent(0), x10(0) { x12a = 1; x12b = 1; }
    virtual void v0();
};
/* vtable 0x80339bf0 */
class NameChecklist : public Entity {
public:
    char *name[4];
    char p24[4];
    u8 count, left;
    int state[4];
    u8 x3c;
    NameChecklist();
    virtual void v0();
};
NameChecklist::NameChecklist() {
    for (int i = 0; i < 4; i++) {
        name[i] = 0;
        state[i] = 0;
    }
    count = 0;
    x3c = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Entity, AT(Entity, x4, Shared_Entity, target_id) && AT(Entity, x6, Shared_Entity, uid) && AT(Entity, x8, Shared_Entity, x8) &&
    AT(Entity, parent, Shared_Entity, parent) && AT(Entity, x10, Shared_Entity, set_control_id) && AFTER(Entity, x10, Shared_Entity, ent_flags));
