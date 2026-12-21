/* EnableEXI2Interrupts @ 802c1a60  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK dolphin_trk_glue.c: TRK_Use_BBA at 804766d8 guards the DBCommTable interrupt hook (+4). */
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


extern u8 TRK_Use_BBA[];

void EnableEXI2Interrupts(void)
{
    if (!*TRK_Use_BBA && gDBCommTable.init_interrupts_func) {
        gDBCommTable.init_interrupts_func();
    }
}
