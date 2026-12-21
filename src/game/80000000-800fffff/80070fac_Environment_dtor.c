/* Environment_dtor @ 80070fac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Deleting destructor for Environment (0x640 = 40x40 cells of 0x110 bytes, paired with Environment::Environment @ 80070cd8
   and called on Environment *sda_m7538 in 80073fb8.c). */
#include "match/ctx.h"
typedef struct Environment Environment;
extern char D_80070EA8[];
void fn_800710b0(Environment *);
M2C_UNK fn_80268d78(Environment *);
M2C_UNK fn_802c2fe8(Environment *, M2C_UNK, M2C_UNK, M2C_UNK);

Environment *Environment_dtor(Environment *arg0, s16 arg1) {
    if (arg0 != 0) {
        fn_800710b0(arg0);
        fn_802c2fe8(arg0, ((s32)D_80070EA8), 0x110, 0x640);
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
