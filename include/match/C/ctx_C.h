/* ctx_C.h - extra definitions for worker C matching sources (rebuild/src/match/C).  Include after ../ctx.h. */
#ifndef MATCH_CTX_C_H
#define MATCH_CTX_C_H
#include "match/ctx.h"

/* MWCC big-endian bit-field order: first declared field = most significant bit. bN = bit with mask 0x80>>N (BF8). */
typedef struct { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; } BF8;
typedef struct { u16 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1, b8:1, b9:1, b10:1, b11:1, b12:1, b13:1, b14:1, b15:1; } BF16;
typedef struct { u32 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1, b8:1, b9:1, b10:1, b11:1, b12:1, b13:1, b14:1, b15:1,
                     b16:1, b17:1, b18:1, b19:1, b20:1, b21:1, b22:1, b23:1, b24:1, b25:1, b26:1, b27:1, b28:1, b29:1, b30:1, b31:1; } BF32;

/* read through a const lvalue (lets MWCC schedule/hoist loads like the original const-correct sources) */
#define M2C_CFIELD(p, T, o) (*(const T)((const char *)(p) + (o)))
#define M2C_CFIELDP(p, o) (*(char * const *)((const char *)(p) + (o)))

#endif
