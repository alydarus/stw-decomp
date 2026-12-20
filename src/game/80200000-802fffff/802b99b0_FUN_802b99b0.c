/* 802b99b0 EXACT GC/1.2.5n -O4,p -inline auto - worker FP func fn_802b99b0 */
#include "match/ctx.h"
#include "match/ctx.h"
/* 802b99b0: low bit of the flag byte at 0x1f is set (rlwinm/addi -1/cntlzw in the DOL) */
typedef struct Obj { u8 pad[0x1f]; u8 flags; } Obj;
u8 fn_802b99b0(Obj *obj) {
    return (obj->flags & 1) == 1;
}
