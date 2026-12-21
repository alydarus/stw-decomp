/* Ent_UNKNOWN_170_init @ 80226ce8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80226d60 dispatches on Sender::mode, passing arg to 801e2fa8
   or posting value in message 0x4000000. Its Sender layout agrees with
   this setter at +44, +48 and +4c. */
#include "match/ctx.h"

struct Sender {
    char base[0x44];
    u8 arg;
    f32 value;
    int mode;
};

void fn_80226ce8(struct Sender *sender, int mode, u8 arg, f32 value) {
    sender->arg = arg;
    sender->value = value;
    sender->mode = mode;
}
