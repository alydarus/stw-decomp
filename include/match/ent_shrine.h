/* ent_shrine.h - Ent_SHRINE (entity_classes_shrine.cpp, set-up 80232c10), a shrine that gives health or power, for C and C++. */
#ifndef MATCH_ENT_SHRINE_H
#define MATCH_ENT_SHRINE_H

#include "include/shared/entity.h"

typedef struct GroupRange { int first; u32 count; } GroupRange;
typedef struct Ent_SHRINE {
    Entity entity;
    struct Ent_SHRINE *prev, *next;
    u8 x1c;
    char p1d[3];
    V4 pos;                         /* 0x20 */
    int kind;                       /* 0x30 0 or 1 (80232d0c) */
    int flipbook;                   /* 0x34 number of its model (80232c6c) */
    GroupRange full_groups;         /* 0x38 collision while there is something left (80233568) */
    GroupRange empty_groups;        /* 0x40 */
    struct Flipbook *model;         /* 0x48 */
    char p4c[4];
    int effect;                     /* 0x50 handle, -1 none (80232ed8) */
    u16 left;                       /* 0x54 counted down while a character stands in it (802332a4) */
    u16 capacity;                   /* 0x56 */
} Ent_SHRINE;                       /* a sound handle follows at 0x58 */

#endif
