/* Act16_RunScared_dtor @ 80019798  EXACT with GC/2.7 -O4,s -str pool (clone of template t11.c @ 80012a7c); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311890, id 0x16; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slot 0x16, played by the constructor 800195c0, is COMMON\RUN_SCARED. */
/* Class table 80311890: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Act16_RunScared : Activity {
    virtual ~Act16_RunScared();
    virtual void Update();       /* 800197dc */
    virtual void AnimEnded();    /* 80019d10 */
};
Act16_RunScared::~Act16_RunScared() {}
