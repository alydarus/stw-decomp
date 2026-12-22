/* FUN_802c1a60 @ 802c1a60  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* EnableEXI2Interrupts (MetroTRK dolphin_trk_glue.c; EnableMetroTRKInterrupts 802c17cc calls it): unless TRK_Use_BBA
   (D_804766D8) is set, the init_interrupts_func of gDBCommTable (D_8034B398, +4) is called when present. */
#include "match/ctx.h"

typedef struct DBCommTable {
    int (*initialize_func)(void *, void *);
    int (*init_interrupts_func)(void);
    int (*peek_func)(void);
    int (*read_func)(void *, int);
    int (*write_func)(const void *, int);
    int (*open_func)(void);
    int (*close_func)(void);
    int (*pre_continue_func)(void);
    int (*post_stop_func)(void);
} DBCommTable;    /* as in the MetroTRK dolphin_trk_glue.h */
extern u8 D_804766D8[];    /* TRK_Use_BBA; unsized: the DOL addresses it in full (lis/addi), not through r13 */
extern DBCommTable D_8034B398;

void EnableEXI2Interrupts(void) {
    if (D_804766D8[0] == 0) {
        if (D_8034B398.init_interrupts_func != NULL) {
            D_8034B398.init_interrupts_func();
        }
    }
}
