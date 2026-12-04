/* ctx.h - shared context for the auto-generated / hand-matched sources in rebuild/src/match (worker 7).
 * Compiler: Metrowerks GC/2.7 -proc gekko -O4,s -fp hard -fp_contract on -use_lmw_stmw on -sdata 8 -sdata2 8 (libm region: -O4,p)
 * m2c --valid-syntax macros + primitive typedefs. Recovered structs (Character, Health, ...) are in ../include/*.h and are included on demand by
 * the drafts that use them (see mb_ctx in rebuild/tools/match_batch.py). */
#ifndef MATCH_CTX_H
#define MATCH_CTX_H

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#define NULL 0
#define M2C_UNK int
#define M2C_FIELD(p, T, o) (*(T)((char *)(p) + (o)))
#define M2C_ERROR(msg) 0
#define M2C_BITWISE(T, x) ((T)(x))
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_CARRY 0
#define M2C_STRUCT_COPY(d, s, n) 0

#endif
