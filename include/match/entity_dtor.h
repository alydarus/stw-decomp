/* Entity base classes as their destructors show them (C form, for the deleting destructors written in C).
 * Entity (vtable 0x80316cf0): its destructor 8003ae8c (__dt__6EntityFv) clears +8 and +0xc; the GC constructors
 * 8026b698..8026b6e4 and 8002ea78..8002eac8 initialise +4..+0x12 (see include/include/entity_iface_803145bc.h,
 * where +6 is the uid). The ET_ classes' deleting destructors (slot +0x7c) inline the whole chain: each level
 * stores its own vtable and, behind a null test, runs the next one down, ending with the Entity body.
 * The chains below are the ones these destructors walk in the DOL:
 *   0x80311d24 -> Entity                (order base; 8026ee70 builds 0x8032b2b8 on it)
 *   0x803145bc -> 0x80311d24 -> Entity  (order/state interface)
 *   0x8032b2b8 -> 0x80311d24 -> Entity  (base of the ET_SQUAD_ACT_* classes, 80272368..80272a14)
 *   0x8031b858 -> Entity
 *   0x803301e8 -> 0x8031b858 -> Entity
 *   0x8033a0b0 -> Entity                (80227784; 80272aa0 derives from it)
 * Memory_Free is the heap free that the deleting destructors call when the flag is positive. */
#ifndef MATCH_ENTITY_DTOR_H
#define MATCH_ENTITY_DTOR_H

typedef struct Entity {
    const void *vtbl;
    short x4;
    unsigned short uid;
    int x8;
    int xc;
} Entity;

extern const char D_80316CF0[];
extern const char D_80311D24[];
extern const char D_803145BC[];
extern const char D_8032B2B8[];
extern const char D_8031B858[];
extern const char D_803301E8[];
extern const char __vt__19Ent_POSITION_MARKER[];

void Memory_Free(void *block);    /* heap free */

/* 8003ae8c */
static inline void Entity_dtor(Entity *e) {
    if (e != NULL) {
        e->vtbl = D_80316CF0;
        e->x8 = 0;
        e->xc = 0;
    }
}

static inline void Entity_80311d24_dtor(Entity *e) {
    if (e != NULL) {
        e->vtbl = D_80311D24;
        Entity_dtor(e);
    }
}

static inline void Entity_803145bc_dtor(Entity *e) {
    if (e != NULL) {
        e->vtbl = D_803145BC;
        Entity_80311d24_dtor(e);
    }
}

static inline void SquadAct_dtor(Entity *e) {
    if (e != NULL) {
        e->vtbl = D_8032B2B8;
        Entity_80311d24_dtor(e);
    }
}

static inline void Entity_8031b858_dtor(Entity *e) {
    if (e != NULL) {
        e->vtbl = D_8031B858;
        Entity_dtor(e);
    }
}

static inline void Entity_803301e8_dtor(Entity *e) {
    if (e != NULL) {
        e->vtbl = D_803301E8;
        Entity_8031b858_dtor(e);
    }
}

static inline void Entity_8033a0b0_dtor(Entity *e) {
    if (e != NULL) {
        e->vtbl = __vt__19Ent_POSITION_MARKER;
        Entity_dtor(e);
    }
}

#endif
