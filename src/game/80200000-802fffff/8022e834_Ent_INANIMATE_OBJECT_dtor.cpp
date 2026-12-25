/* Ent_INANIMATE_OBJECT_dtor @ 8022e834  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface : EntityBase {    /* Entity, vtable 0x80316CF0: 29 functions (+8..+78) come before the destructor (+7c) */
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface();
};
struct HittableObject : EntityInterface {    /* vtable 0x8033AA88 */
    virtual ~HittableObject();    /* 0x8022a320 */
    char data[0x4c];
};
struct IndexArray { int x, y; void Free(); ~IndexArray() { Free(); } };
struct Obj { virtual ~Obj() {} };
struct Ent_INANIMATE_OBJECT : HittableObject { IndexArray m50; IndexArray m58; char pad[0x188 - 0x60]; Obj *m188; Ent_INANIMATE_OBJECT *next;
    virtual ~Ent_INANIMATE_OBJECT(); virtual void Start(); /* 0x8022f794 */ virtual void Trigger(EntityInterface *); /* 0x8022f99c */ };
extern Ent_INANIMATE_OBJECT *sda13_head;
Ent_INANIMATE_OBJECT::~Ent_INANIMATE_OBJECT() {
    if (m188) { delete m188; m188 = 0; }
    if (sda13_head == this) sda13_head = next;
    else {
        Ent_INANIMATE_OBJECT *p = sda13_head;
        while (p->next != this) p = p->next;
        p->next = next;
    }
}
