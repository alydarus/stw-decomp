/* set_flag_by_index @ 801f4ffc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f3ab0 sets indices 0 and 1, 801f39c0 sets 2 and 3. Both pass the byte array at +8. */
#include "match/ctx.h"

void set_flag_by_index(s8 flags[4], s32 index, s8 value) {
    switch (index) {
    case 0:
        flags[0] = value;
        return;
    case 1:
        flags[1] = value;
        return;
    case 2:
        flags[2] = value;
        return;
    case 3:
        flags[3] = value;
        return;
    }
}
