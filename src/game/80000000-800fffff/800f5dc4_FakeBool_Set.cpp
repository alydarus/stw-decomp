/* FakeBool_Set @ 800f5dc4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323228. */
#include "match/ctx.h"
struct FakeBool {    /* its class table, 80323220, is written with this source */
    virtual void Set(u8 value);
    u8 value;
};
void FakeBool::Set(u8 v) {
    value = v;
}
