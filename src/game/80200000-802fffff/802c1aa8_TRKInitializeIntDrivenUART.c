/* TRKInitializeIntDrivenUART @ 802c1aa8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK dolphin_trk_glue.c: passes TRKEXICallBack (802c1d64) to initialize_func, then calls open_func (+0x18). */
#include "match/ctx.h"

typedef struct OSContext OSContext;
typedef int (*DBCommFunc)(void);

typedef struct DBCommTable {
    int (*initialize_func)(void*, void (*)(s16, OSContext*));
    DBCommFunc init_interrupts_func;
    DBCommFunc shutdown_func;
    DBCommFunc peek_func;
    int (*read_func)(u8*, int);
    int (*write_func)(const u8*, int);
    DBCommFunc open_func;
    DBCommFunc close_func;
    DBCommFunc pre_continue_func;
    DBCommFunc post_stop_func;
} DBCommTable;

extern DBCommTable gDBCommTable;

extern void TRKEXICallBack(s16, OSContext*);

int TRKInitializeIntDrivenUART(u32 arg0, u32 arg1, u32 arg2, void* flagOut)
{
    gDBCommTable.initialize_func(flagOut, TRKEXICallBack);
    gDBCommTable.open_func();
    return 0;
}
