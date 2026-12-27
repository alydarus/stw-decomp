/* Set__7FakeIntFUc @ 800f501c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* FakeInt at 800f45c8 initializes value at +4 and installs table 8032322c, whose Set entry is 800f501c. */
#include "match/ctx.h"
struct FakeInt {    /* its class table, 8032322c, is written with this source */
    virtual void Set(u8 value);
    u8 value;
};
void FakeInt::Set(u8 v) {
    value = v;
}
