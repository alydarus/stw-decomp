/* FUN_802d6440 @ 802d6440  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Debugger EXI2 stub of the retail build (AmcExi2Stubs): ddh/main.c (802c2474..802c2730) calls it. */
typedef unsigned char u8;
typedef unsigned int u32;
typedef void (*AmcEXICallback)(short, void *);
typedef enum { AMC_EXI_NO_ERROR = 0, AMC_EXI_UNSELECTED } AmcExiError;    /* as in AmcExi2Stubs.h */
AmcExiError EXI2_WriteN(const void* bytes, u32 length) { return AMC_EXI_NO_ERROR; }
