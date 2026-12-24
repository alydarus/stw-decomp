/* character_orders.h - layout of the orders that a chest, a kickable thing and a lever make for the character that uses them, for C and C++
 * (their virtual functions stay with the constructors). Members of the base: 8003306c, 80033ab4, 800333d0. */
#ifndef MATCH_CHARACTER_ORDERS_H
#define MATCH_CHARACTER_ORDERS_H

#include "match/ctx.h"

#define CHARACTER_ORDER_MEMBERS                                             \
    const void *vtable;                                                     \
    u16 x4, x6;                                                             \
    int x8, xc;                                                             \
    u16 x10;                                                                \
    u8 x12;                                                                 \
    char p13;                                                               \
    void *maker;            /* 0x14 the thing it is for (80228d5c, 80230a0c) */ \
    int type;               /* 0x18 */                                      \
    u8 order_flags;         /* 0x1c */                                      \
    char p1d[3];                                                            \
    void *owner;            /* 0x20 the character that has the order */     \
    int x24, x28;                                                           \
    int x2c[6];                                                             \
    u16 x44[6];                                                             \
    u32 squad_filter;       /* 0x50 */

typedef struct Order_Kick {         /* 0x74 bytes, constructor 800338d0 */
    CHARACTER_ORDER_MEMBERS
    f32 position[4];                /* 0x54 */
    f32 heading;
    int clip;
    void *target;                   /* 0x6c */
    u8 started;                     /* 80033a1c, 80033ab4 */
} Order_Kick;

typedef struct Order_PullLever {    /* 0x90 bytes, constructor 8003306c */
    CHARACTER_ORDER_MEMBERS
    f32 from[4];                    /* 0x54 */
    f32 place[8];                   /* 0x64 */
    f32 yaw;                        /* 0x84 */
    void *lever;
    u8 started;                     /* 0x8c, 800333d0 */
} Order_PullLever;

#endif
