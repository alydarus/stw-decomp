/* shared/types.h - small types of the shared class headers (this folder). Include path: "include/shared/<name>.h".
 * 32-bit members are written int / unsigned int, so these headers work with match/ctx.h and with the dolphin headers (where u32 is unsigned long).
 * A source that needs a dolphin header includes it BEFORE the shared headers. */
#ifndef SHARED_TYPES_H
#define SHARED_TYPES_H
#ifndef _DOLPHIN_TYPES_H_
#include "match/ctx.h"
#endif

/* flag byte: b0 is the top bit (0x80), b7 the lowest (0x01) */
typedef struct Bits8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } Bits8;
/* a flag byte read or written as a whole, where the member is declared as bits */
#define WHOLE_BYTE(m) (*(u8 *)&(m))

/* A C++ source whose vectors need constructors or operators defines its own V3 / V4 (x, y, z / x, y, z, w and an empty default constructor)
 * and SHARED_OWN_V3 / SHARED_OWN_V4 before it includes these headers. */
#ifndef SHARED_OWN_V3
typedef struct V3 { f32 x, y, z; } V3;
#endif
#ifndef SHARED_OWN_V4
typedef struct V4 { f32 x, y, z, w; } V4;
#endif
typedef struct M44 { f32 m[4][4]; } M44;

/* Compile-time guards for a source that has to keep its own copy of a shared class (tools/layoutcheck.py looks for them):
 * SAME_SIZE(Mine, Character); SAME_OFFSET(Mine, x31a, Character, health.hp); */
#define SHARED_JOIN2(a, b) a##b
#define SHARED_JOIN(a, b) SHARED_JOIN2(a, b)
#define SHARED_OFFSET(T, m) ((int)&((T *)0)->m)
#define SAME_SIZE(Mine, Shared) typedef char SHARED_JOIN(same_size_, __LINE__)[sizeof(Mine) == sizeof(Shared) ? 1 : -1]
#define SAME_OFFSET(Mine, mine, Shared, member) \
    typedef char SHARED_JOIN(same_offset_, __LINE__)[SHARED_OFFSET(Mine, mine) == SHARED_OFFSET(Shared, member) ? 1 : -1]

struct Character;
#endif
