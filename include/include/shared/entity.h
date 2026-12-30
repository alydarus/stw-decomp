/* shared/entity.h - the first 0x14 bytes of every game object with a class table (table 80316cf0 over 80314708; Character 803164dc) */
#ifndef SHARED_ENTITY_H
#define SHARED_ENTITY_H
#include "include/shared/types.h"
typedef struct Entity {
    const void *vtbl;               /* 0x00 */
    u16 target_id;                  /* 0x04 number of the entity it triggers (800666ac, 800666e8); its own number is +0x06 */
    u16 uid;                        /* 0x06 handle, checked at 801c968c and 801c995c */
    const char *name;               /* 0x08 in the entity file (800665f8, 8006a260); cleared by the destructor 8003aeb8 */
    struct Entity *parent;          /* 0x0c counts as enabled only when its parent does (80066998) */
    u16 set_control_id;             /* 0x10 number of an ET_SET_CONTROL entity, 0 = none (lhz 80066750) */
    Bits8 ent_flags;                /* 0x12 b0 enabled, b1: both set by the constructor */
    u8 x13;
} Entity;                           /* 0x14 bytes */
#endif
