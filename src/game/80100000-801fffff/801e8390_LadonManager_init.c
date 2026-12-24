/* LadonManager_init @ 801e8390  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim24:1) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* LadonManager reset; the message fields are the ones 801e8f80 writes and 801e93f8 reads */
typedef struct LadonManager {
    char p0[0x20];
    s32 x20, x24;
    char p28[0x34 - 0x28];
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, : 3;
    char p35[0xb78 - 0x35];
    u32 markerCount;
    s32 messageType;
    s32 xb80;
    char pb84[0xba4 - 0xb84];
    f32 xba4;
    u32 messageArg;
} LadonManager;
void fn_80066840(void *);
void LadonManager_init(LadonManager *manager) {
    manager->messageType = 0;
    manager->xb80 = 8;
    manager->b1 = 0;
    manager->xba4 = 0.0f;
    manager->messageArg = 0;
    manager->b0 = 0;
    manager->b3 = 0;
    manager->b4 = 0;
    manager->x24 = -1;
    manager->x20 = -1;
    fn_80066840(manager);
}
