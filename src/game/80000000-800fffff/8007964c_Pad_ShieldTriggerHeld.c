/* Pad_ShieldTriggerHeld @ 8007964c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef unsigned char u8;
struct R { u8 b0; u8 a : 1, f : 1, c : 6; u8 b2, b3, b4, b5, b6, b7; char pad[4]; };
extern struct R gR[16];
extern int gMode;
int Pad_ShieldTriggerHeld(int i) {
    switch (gMode) {
    case 0: return gR[i].b7 > 0x40;
    case 1: return gR[i].f;
    case 2: return gR[i].f;
    case 3: return gR[i].b6 > 0x40;
    case 4: return gR[i].b6 > 0x40;
    }
    return 0;
}
